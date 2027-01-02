import base64
import datetime as dt
import json
import tempfile
import time
import unittest
from pathlib import Path
from unittest.mock import Mock, patch

import body_review
import claim
import health
import review_metrics
import queue_policy as q
import review_queue as reviewer


class Queue(unittest.TestCase):
    def setUp(self):
        self.now = dt.datetime.now(dt.timezone.utc)
        self.pr = dict(number=4, user=dict(login="y"), head=dict(repo=dict(id=8), sha="a"*40, ref="task"),
                       base=dict(ref="main", sha="b"*40), labels=[], state="open", draft=False)
        self.run = dict(id=9, path=q.WORKFLOW, workflow_id=6, head_sha="a"*40, head_branch="task",
                        head_repository=dict(id=8), event="pull_request", conclusion="success",
                        updated_at=self.now.isoformat(), pull_requests=[])
        self.old = dict(self.run, id=8, conclusion="cancelled")
        self.job = dict(name="match", app=dict(id=15368), conclusion="success",
                        details_url="https://github.com/org/repo/actions/runs/9/job/11")
        self.cancel = dict(self.job, conclusion="cancelled", details_url="/actions/runs/8/job/10")

    def select(self, *more):
        return q.current_checks([self.job, self.cancel, *more], self.pr,
                                lambda path: self.old if path.endswith("/8") else self.run)

    def test_superseded_only(self):
        self.assertEqual(self.select(), [self.job])
        for changes in (dict(name="security"), dict(conclusion="failure"), dict(conclusion=None),
                        dict(app=dict(id=99)), dict(details_url="/actions/runs/10/job/2")):
            other = dict(self.cancel, **changes)
            self.assertIn(other, self.select(other))
        for field, value in (("path", "other"), ("head_sha", "moved"), ("workflow_id", 2),
                             ("head_repository", dict(id=7)), ("head_branch", "other")):
            with self.subTest(field=field):
                self.old = dict(self.run, id=8, conclusion="cancelled")
                self.old[field] = value
                self.assertIn(self.cancel, self.select())

    def pending(self):
        payload = json.dumps({"x": {"functions": {"f": "a0000001"}}}).encode()
        data = {"pulls?state=open&base=main&per_page=100": [self.pr],
                "pulls/4/files?per_page=100": [dict(filename="config/units.json", sha="abc",
                    patch='+   "f": "a0000001",\n+   "fake": "a0000002"')],
                "git/blobs/abc": dict(content=base64.b64encode(payload)),
                "pulls/4": self.pr}
        return q.pending_matches(lambda path, **kw: data.get(path, dict(workflow_runs=[self.run])), self.now)

    def test_pending(self):
        self.assertEqual(set(self.pending()), {"a0000001"})
        self.run["conclusion"] = "failure"
        self.assertFalse(self.pending())
        self.run.update(conclusion="success", updated_at=(self.now-dt.timedelta(hours=6)).isoformat())
        self.assertFalse(self.pending())

    def test_keep_earlier_grants(self):
        issue = dict(number=7, labels=[], title="Claim: a0000001", user=dict(login="x"),
                     created_at=self.now.isoformat())
        def decide(stamp, author="y"):
            return list(claim.decisions([issue], {"a0000001"}, self.now, lambda n: False,
                                        {"a0000001": (4, stamp, author)}))
        earlier = self.now-dt.timedelta(seconds=1)
        self.assertEqual(decide(earlier), [(7, "duplicate")])
        self.assertEqual(decide(self.now), [(7, "claim")])
        self.assertEqual(decide(earlier, "x"), [(7, "claim")])
        issue["labels"] = [dict(name="claim")]
        self.assertEqual(decide(earlier), [])

    def test_duplicate_special_members(self):
        for stub, body in [
            ("Widget::Widget() {}", "Widget::Widget()\n    : flag(1) {}"),
            ("Widget::~Widget() = default;", "Widget::~Widget() { Stop(); }"),
        ]:
            old = {"original.cpp": stub}
            new = dict(old, **{"other.cpp": body})
            error, = body_review.duplicates(old, new)
            self.assertIn("original.cpp:1", error)
            self.assertIn("other.cpp:1", error)
            self.assertFalse(list(body_review.duplicates(new, new)))
            self.assertFalse(list(body_review.duplicates(old, {"other.cpp": body})))

    def test_duplicate_in_unchanged_file(self):
        def git(*args):
            if args[0] == "diff":
                return b"" if "--diff-filter=D" in args else b"src/New.cpp\n"
            if args[0] == "grep":
                return b"HEAD:src/New.cpp\nHEAD:src/Old.cpp\n"
            if args[0] == "ls-tree":
                return b""
            return b"Widget::~Widget() = default;" if "Old.cpp" in args[1] else b"Widget::~Widget() {}"

        units = {"src/New.cpp": {"functions": {"??1Widget@@": "a0000001"}, "profile": "cpp"}}
        with patch.object(body_review, "git", git), patch.object(body_review, "units_at", return_value=units):
            with self.assertRaisesRegex(SystemExit, "src/Old.cpp"):
                body_review.check("base")

    def test_special_member_exclusions(self):
        old = {"widget.cpp": "Widget::Widget() {}"}
        for text in ("Widget::Widget(int n) {}", "Widget::Widget();",
                     "// Widget::Widget() {}", 'const char* s = "Widget::Widget() {}";',
                     "namespace Other {\nWidget::Widget() {}\n}", "#if ENABLED\nWidget::Widget() {}\n#endif"):
            self.assertFalse(list(body_review.duplicates(old, dict(old, other=text))))

    def test_split_guidance(self):
        old = {"src/Widget.cpp": {"profile": "cpp"}}
        path = "src/WidgetClear.cpp"
        code = "void Widget::Clear() {}"
        def warnings(profile):
            return list(body_review.split_warnings(path, code, old, {**old, path: {"profile": profile}}))
        self.assertIn("prevent inlining", warnings("cpp")[0])
        self.assertFalse(warnings("cpp_size"))
        self.assertTrue(list(body_review.split_warnings(path, "", old, old)))

    def test_bodies(self):
        code = "int Example::Read() { return 1; }"
        self.assertEqual(list(body_review.diagnose("", code, [])), [(1, "Example::Read", False)])
        self.assertFalse(list(body_review.diagnose("", code, ["?Read@Example@@"])))
        self.assertFalse(list(body_review.diagnose("", "// Not matching yet\n"+code, [])))
        self.assertFalse(list(body_review.diagnose(code, code, [])))
        for body in ("Example() {}", "~Example() {}", "operator int() { return 0; }"):
            self.assertTrue(list(body_review.diagnose("", body, []))[0][2])

    def test_unrecorded_destructor(self):
        check = body_review.unrecorded_destructor
        self.assertTrue(check("Example::~Example", ["??_GExample@@UAEPAXI@Z", "??1Other@@UAE@XZ"]))
        self.assertFalse(check("Example::~Example", ["??1Example@nTSSG@@UAE@XZ"]))
        self.assertFalse(check("List<T>::~List", []))
        self.assertFalse(check("Example::Example", []))

    def test_settings_stay(self):
        old = {"a.cpp": dict(profile="cpp", category="game", functions={"f": "a0000001"})}
        more = dict(old["a.cpp"], functions={"f": "a0000001", "g": "a0000002"}, copies={"g": "a0000002"})
        self.assertFalse(body_review.settings(old, {"a.cpp": more, "b.cpp": dict(profile="cpp_size")}))
        self.assertEqual(len(body_review.settings(old, {"a.cpp": dict(more, profile="cpp_size")})), 1)

    def test_switch_to_ob1(self):
        old = {"a.cpp": dict(profile="cpp", category="game", functions={"f": "a0000001"})}
        switch = lambda functions, **other: body_review.settings(
            old, {"a.cpp": dict(old["a.cpp"], functions=functions, **{"profile": "cpp_ob1", **other})})
        gained = {"f": "a0000001", "g": "a0000002"}
        self.assertFalse(switch(gained))
        self.assertTrue(switch({"f": "a0000001"}))  # nothing gained
        self.assertTrue(switch({"g": "a0000002", "h": "a0000003"}))  # f lost
        self.assertTrue(switch({"f": "a0000009", "g": "a0000002"}))  # f moved
        self.assertTrue(switch(gained, category="other"))
        size = {"a.cpp": dict(old["a.cpp"], profile="cpp_size")}
        self.assertFalse(body_review.settings(size, {"a.cpp": dict(old["a.cpp"], profile="cpp_size_ob1", functions=gained)}))
        back = {"a.cpp": dict(old["a.cpp"], profile="cpp_ob1")}
        self.assertTrue(body_review.settings(back, {"a.cpp": dict(back["a.cpp"], profile="cpp", functions=gained)}))

    def test_switch_drops_only_spare_library_functions(self):
        unit = lambda profile, **functions: dict(profile=profile, category="game", functions=functions)
        lib, own = "?f@?$vector@H@std@@QAEXXZ", "?f@cMine@@QAEXABV?$vector@H@std@@@Z"
        for name, others, allowed in ((lib, {lib: "a0000001"}, True), (lib, {}, False), (lib, {lib: "a0000009"}, False),
                                      (lib, {lib.replace("H", "I"): "a0000001"}, True), (lib, {own: "a0000001"}, False),
                                      (own, {own: "a0000001"}, False)):
            old = {"a.cpp": unit("cpp", **{name: "a0000001", "g": "a0000002"}), "b.cpp": unit("cpp", **others)}
            new = dict(old, **{"a.cpp": unit("cpp_ob1", g="a0000002", h="a0000003")})
            self.assertEqual(not body_review.settings(old, new), allowed)
            new["a.cpp"] = unit("cpp_ob1", g="a0000002")  # nothing gained
            self.assertTrue(body_review.settings(old, new))
            moved = dict(old, **{"a.cpp": unit("cpp_ob1", **{name: "a0000007", "g": "a0000002", "h": "a0000003"})})
            self.assertTrue(body_review.settings(old, moved))

    def test_release_keeps_submitted(self):
        pulls = [dict(number=4, body="Text\r\nCloses #12\r\n"), dict(number=5, body=None)]
        self.assertEqual(claim.linked(pulls, 12), [4])
        self.assertFalse(claim.linked(pulls, 1))

    def test_snapshot_deadline(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root/"synced").touch()
            self.assertTrue(reviewer.coalesce(root, [self.pr], time.time()))
            self.assertFalse(reviewer.coalesce(root, [self.pr], time.time()+3601))
            self.assertFalse(reviewer.coalesce(root, [], time.time()))

    def test_pending_status_and_deduplication(self):
        with tempfile.TemporaryDirectory() as tmp:
            a = Mock(ROOT=Path(tmp), LIVE=True, REPO="org/repo")
            for _ in range(2):
                reviewer.record_wait(a, self.pr, [12, 15])
            a.api.assert_called_once()
            self.assertEqual(a.api.call_args.kwargs["state"], "pending")
            self.assertIn("#12, #15", a.api.call_args.kwargs["description"])

    def test_same_protection_on_fork_and_maintainer_head(self):
        for repo_id in (8, 99):
            self.pr["head"]["repo"]["id"] = repo_id
            self.run["head_repository"]["id"] = repo_id
            self.assertEqual(set(self.pending()), {"a0000001"})
            self.assertEqual(self.select(), [self.job])

    def test_retry(self):
        with tempfile.TemporaryDirectory() as tmp:
            a = Mock(ROOT=Path(tmp), LIVE=True, Wait=RuntimeError)
            a.run.return_value = b"Leave out the reserved match a0000001: #51"
            job = dict(self.job, id=11, conclusion="failure")
            run = dict(self.run, run_attempt=1, conclusion="failure")
            meta = dict(run_id=9, steps=[dict(name="Require preserved matches, claims", conclusion="failure")])
            a.api.side_effect = [run, meta, {}, run, meta, {}, self.pr, {}]
            a.live_claim.side_effect = [True, False]
            reviewer.retry_claim_check(a, self.pr, [job])
            self.assertEqual(a.api.call_count, 3)
            with self.assertRaises(RuntimeError):
                reviewer.retry_claim_check(a, self.pr, [job])
            reviewer.retry_claim_check(a, self.pr, [job])
            a.api.assert_called_with("actions/runs/9/rerun-failed-jobs", "POST")

    def test_metrics(self):
        logs = ["t #5 source review failure at abc", "t #5 source review failure at abc",
                "t #5 source review failure at def", "t #5 reservation wait at def for #4"]
        self.assertEqual(review_metrics.metrics(logs)["repeat_hold_heads"], 1)
        self.assertEqual(review_metrics.metrics(logs)["reservation_wait_prs"], 1)
        self.assertIn("1 additional", health.efficiency([self.old, self.run]))


if __name__ == "__main__":
    unittest.main()
