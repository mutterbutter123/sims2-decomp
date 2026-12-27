# Measuring progress

The [public snapshot](https://mutterbutter123.github.io/sims2-decomp/health.html) is generated
when the project publishes. For a more recent queue snapshot, open the latest successful
[hourly run](https://github.com/mutterbutter123/sims2-decomp/actions/workflows/health.yml)
and read its summary. A maintainer can run it on demand.

Run `python tools/health.py` on a full main checkout with GitHub CLI authenticated.
Coverage counts unique addresses. Added bytes are the sum of the new matches, and losses are
shown separately. The default baseline is the last first-parent commit before seven days ago,
or the earliest commit if the project is younger. A comparison of endpoints will not show a
temporary regression fixed inside the interval. CI checks each PR separately.

The size table uses the same bands as the progress page. Size approximates effort but does
not describe control flow or type complexity. Compare byte gains within each band. A large
batch of small accessors can otherwise disguise a lack of progress on larger functions.

## Local session measurements

Save the following example as `work/session.json` (ignored by Git). Replace the example
values with observations from one isolated branch or batch. Omit unavailable fields.
Do not upload private usage data. The public report never reads this file.

```json
{"usage_points": 2, "agent_hours": 0.5, "attempted": 4, "first_try": 3,
 "compile_minutes": 8, "analysis_minutes": 22}
```

Run `python tools/health.py --base START_COMMIT --session work/session.json` at the final
commit. The script compares committed addresses only. Use a base that excludes unrelated
work, otherwise unrelated merges will count towards the session.

- Usage points are the percentage points consumed on one meter without a reset.
- Agent hours are the sum of time across workers. Record compile and analysis minutes on
  the same basis. Use measured times, excluding idle queue waits.
- Attempted counts distinct targets, including abandoned work. First try counts targets
  matched on the first compile. Additional library matches count towards verified coverage
  but not first-try successes.
- Missing denominators display as unavailable. Keep these data local and compare similar
  tasks before changing model or effort.

## Review efficiency

The public report counts first observed CI passes, extra runs on a head, cancellations
and median and p90 merge times. CI success and source approval measure different things.
For source outcomes run `python tools/review_metrics.py review.old.log review.log`
with the available local reviewer logs in chronological order. The report counts
distinct PRs and revisions, so repeated polling does not inflate the rejection count.
Historical failures can include reservation or metadata errors. Compare windows of
similar size and workload. Report active queue ages alongside completed merge times.

The trusted reviewer uses the reviewed main copies of `tools/queue_policy.py` and
`tools/review_queue.py`. Install them beside the local reviewer after testing.
Never import policy from a submitted branch into a privileged process. Use the same
check selection, evidence requirements and reservation waits for all source PRs.
