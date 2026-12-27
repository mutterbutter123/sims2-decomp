import unittest
from types import SimpleNamespace
from unittest.mock import patch

import rounds


class Rounds(unittest.TestCase):
    def test_grouping(self):
        rows = [SimpleNamespace(class_name=str(i // 12), address=i) for i in range(90)]
        jobs = rounds.groups(rows, 45, 2)
        self.assertEqual(sum(map(len, jobs)), 45)
        self.assertEqual(len(set(jobs[0] + jobs[1])), 45)
        self.assertFalse({n // 12 for n in jobs[0]} & {n // 12 for n in jobs[1]})

    @patch.dict("os.environ", LOCALAPPDATA="test")
    @patch("rounds.subprocess.run")
    def test_unknown_meter(self, run):
        run.return_value.stdout = b"null"
        for provider in rounds.ALIASES:
            with self.assertRaises(SystemExit):
                rounds.admit(provider)

    @patch("rounds.claim.requests", return_value=[])
    @patch("rounds.claim.choices", return_value={})
    def test_reserved(self, choices, requests):
        with self.assertRaises(SystemExit):
            rounds.check_free({"a0000001"})

    @patch("rounds.time.sleep")
    @patch("rounds.claim.api")
    def test_watch(self, api, sleep):
        pr = dict(merged=False, state="open", draft=False, mergeable=True,
                  labels=[], head=dict(sha="abc"))
        api.side_effect = [pr, {"check_runs": []}, {"state": "pending"},
                           dict(merged=True, merge_commit_sha="xyz")]
        rounds.watch(1)
        sleep.assert_called_once_with(120)
        api.side_effect = [dict(pr, labels=[dict(name="changes-requested")]),
                           {"check_runs": []}, {"state": "success"}, dict(merged=True, merge_commit_sha="xyz")]
        rounds.watch(1)
        api.side_effect = [dict(pr, labels=[dict(name="hold")])]
        with self.assertRaises(SystemExit):
            rounds.watch(1)
        api.side_effect = [pr, {"check_runs": [{"conclusion": "failure"}]}]
        with self.assertRaises(SystemExit):
            rounds.watch(1)


if __name__ == "__main__":
    unittest.main()
