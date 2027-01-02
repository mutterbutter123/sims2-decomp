# Contributing

A function counts only when it compiles to exactly the same bytes as the game and refers to the same addresses.

**First time here?** Follow the [Windows walkthrough](docs/first-match.md) from fork to pull request.
For agent-assisted work, use the [starter prompt](README.md#start-here) and [agent instructions](AGENTS.md).

## Reservations

One open issue reserves one function for up to seven days from creation.
Each person can hold up to 20 at a time. Use a fresh checkout of upstream main.
With a recent GitHub CLI signed in to github.com, run:

```powershell
python tools/claim.py list
python tools/claim.py start
```

The first command suggests short named functions. The second checks your local game, chooses one
and opens a **public upstream issue**. To request a particular address, use `start ADDRESS` instead.
Only work once CONFIRMED. Use `python tools/claim.py status NUMBER` to resume the same task.

Without the CLI, [open a claim](https://github.com/mutterbutter123/sims2-decomp/issues/new?template=claim.yml)
with the exact title `Claim: ADDRESS` using eight hex digits. Wait for the workflow to apply **claim**.
The workflow processes pending issues in issue-number order and preserves existing reservations.
**duplicate** or **invalid** overrides claim. A request beyond your 20 gets **limit** and **invalid**:
finish or release another one, then open a new request. Close rejected issues. Do not rename, reopen or relabel claims.
If no label arrives, wait or ask a maintainer to rerun Function claims. Never start on a pending request.

To release early, run `python tools/claim.py release NUMBER`. Link a PR with `Closes #NUMBER`. If seven days pass, stop and check
for new work or an open PR before requesting again. An old label alone does not extend a reservation.
This coordinates contributors who follow the workflow. It cannot lock files in private clones.

## Set up

1. `python -m pip install -r requirements.txt`
2. `python tools/get_compiler.py`
3. Create `local.json` (ignored by git): `{"exe": "C:/path/to/your/plain/Sims2EP9.exe"}`
4. Strongly recommended: `python tools/reference.py --setup`. The [TS2Decomp lookup](#look-up-facts-in-ts2decomp) can save most of the detective work.

If the compiler reports that a path is too long, add `"toolchain": "C:/ts2-toolchain"` to `local.json` and fetch it again.

## Match a function

1. Pick a candidate with `python tools/claim.py list`. The offline `ts2.py next` command ignores reservations.
   For the quickest matches, `python tools/ts2.py repeats --solved` lists open functions with the same shape as a matched one, and names the source to follow. Add `--loose` to include functions that differ only in constants and offsets, and leave out `--solved` for repeated shapes that nobody has solved yet: one solution there opens up all its copies.
   The lists hide the functions in `config/skipped.txt`. The project leaves those alone, so don't match, reserve or describe them.
2. Reserve it as described above. Replace the example address and symbols below with yours.
3. Read it: `python tools/ts2.py show a0123450`. The first lines name matched functions of the same shape, if there are any. Read those sources first.
4. Write it in `src/`, then compare: `python tools/ts2.py try src/file.cpp FunctionName a0123450`. Add `--diff` to see which instructions differ. Keep that output on your computer.
5. Record it, using the compiler's decorated name that `try` prints: `python tools/ts2.py add src/file.cpp "?Name@@YAXXZ=a0123450"`. This also records the jump stubs the compiler makes for your class, so don't write or claim those. Use `--no-stubs` if someone else reserved one.

   Choose the settings with `--profile`:

   | What you see | Profile |
   |---|---|
   | Starts on an address ending in 0 | `cpp`, or `cpp_noeh` for engine classes (`cGZ*`, `cRZ*`) |
   | Starts on an address ending in 0, and calls a small function of the same file that `cpp` would merge into it. Or it builds a `cRZString` from more than 15 characters and the allocation is written out | `cpp_ob1` |
   | Any other address, or `pop ecx` used to clean up after a call | `cpp_size`, or `cpp_size_noeh` for engine classes |
   | Web or sound class where even tiny functions start with `push ebp; mov ebp, esp` | `cpp_size_noeh_fp` |

   If the function uses `fs:[0]`, it handles exceptions, so it needs `cpp`, `cpp_ob1` or `cpp_size` whatever its class.

   A file recorded with `cpp` can switch to `cpp_ob1`: `python tools/ts2.py add src/file.cpp "NAME=ADDRESS" --profile cpp_ob1`. A `cpp_size` file can switch to `cpp_size_ob1` in the same way. The tool refuses unless every recorded function still matches and at least one is added. The one exception is a standard library function that another file still records: the switch may drop that duplicate. No other settings of an existing file can change.
6. Run `python tools/check.py`, then open a pull request.

Stuck on a few bytes? See the [matching notes](docs/matching-notes.md) and
[shared knowledge base](docs/knowledge.md) for recorded examples and open questions.

## Look up facts in TS2Decomp

TS2Decomp by sbenson85 is a separate decompilation of the same game build. Its code behaves like the game's but doesn't
compile to the same bytes.

**Use it if you can: it's the quickest way to speed up matching.** Working out class layouts, arguments and what a
function does takes much of the effort, and it has already done that for most of the game. In a first small trial, four
related functions that nobody had matched became byte-identical within three rounds of corrections.

Set it up once with this command. All your checkouts and agents then share the copy:

```powershell
python tools/reference.py --setup
```

It downloads only the parts a lookup needs (about 150 MB on disk) to `.ts2-reference` in your user folder, at a fixed
version. You only read it, so there is nothing to build or run. Delete the folder to remove it.

Look up each function before your first attempt, or a whole class before you plan a batch:

```powershell
python tools/reference.py a0a23e00
python tools/reference.py --class cChoreoHandlerLoco
```

This shows both projects' sizes, the arguments, the class layout and where to read about the function.

- **Take facts only:** layouts, argument types, constants, the order of steps and function boundaries. Then write the
  function yourself. Its MIT licence requires a notice that this CC0 project doesn't carry, so never copy or paraphrase
  its code or comments.
- **Leave out its scaffolding:** adapters, hooks, linker pragmas, forced inlining and small helpers exist only for its own setup.
- **Its names are often made up.** Mark them `// guess` unless a public source has the same name.
- **The game decides.** Check every fact with `ts2.py show` and `try`. If its boundary is right and ours is wrong, open an issue.
- **Say so in the pull request** under "Where names came from", for example "layout facts from TS2Decomp".
- Don't bring its notes about the game's copy protection here.

## Plan and reserve a batch

Start with one function. **After your first claim-linked PR merges, put 5 to 10 functions of one class in each pull
request** (at most 20). Three reasons:

- Functions of a class share its layout, so each one after the first takes less work.
- Pull requests are checked and merged one at a time. Ten functions together take about as long as one.
- It keeps the queue short for everyone.

You don't need the whole group to match. Leave out what doesn't, release those reservations and submit the rest.
A single function is still fine when nothing related is left.

Use a fresh branch at upstream main and preview a related group. These commands open no issues.

```powershell
python tools/preflight.py
python tools/claim.py list --tier medium
python tools/claim.py list --class cRZFile
python tools/claim.py batch --class cRZFile --tier medium --count 5 --dry-run
```

| Tier | Candidate bytes | Suggested group for experienced contributors |
|---|---:|---:|
| easy | 16-64 | 10-20 |
| medium | 65-256 | 5-10 |
| hard | 257+ | 1-5 |

Tiers estimate effort from size. The ranked list groups named candidates by class, favoring
existing units, potential bytes and coverage of known methods. Within each class and tier it
prefers functions without recorded address references, then larger candidates. Some symbols
cannot be classified. The existing `list` and `start ADDRESS` commands remain available.

Adjust the class and count to fit the available work and your remaining slots.
**Removing `--dry-run` opens public issues** using the live candidate list. Availability can
change since the preview. Each issue goes through normal upstream approval. The seven-day
term and 20 open claims per account apply across all workers, including pending requests.
The command stops before posting if it cannot fill the requested group from its snapshot.

Opening several issues is not atomic. Keep the printed `work/claims-*.txt` receipt. Each
`request ADDRESS` precedes a public request and its `NUMBER ADDRESS` line records the response.
After a timeout or interruption, compare the receipt with your upstream issues, including
requests without a recorded response. Never repeat a batch blindly. Check each number with
`python tools/claim.py status NUMBER`. Start only on a CONFIRMED issue for the intended address.
Use the single-address command for missing requests once you have ruled out duplicates.

## Match several functions at once

List them in a manifest, for example `work/cTSFoo.json` (`work/` is ignored by git):

```json
[{"source": "src/TS/cTSFoo.cpp", "profile": "cpp", "functions": {"?Name@cTSFoo@@UAEXXZ": "a0123450"}}]
```

- `python tools/work.py test work/cTSFoo.json` compiles and compares them without changing the project.
- `python tools/work.py integrate work/cTSFoo.json` records the ones that match.

The `classes` and `packet` commands of `work.py` need tables extracted from the game that aren't in this repository, and there is no tool here to make them yet. You don't need them to contribute.

## Required checks for everyone

Run preflight before each matching batch, after an interruption or rejection and before submitting.
It fetches the canonical repository into `refs/remotes/sims2-upstream/main`, even if
`origin` is a fork. It leaves the current branch and working files alone. Read the current
guides it lists. If behind, preserve edits, merge that upstream ref and review any changed
instructions before continuing.

```powershell
python tools/preflight.py --resume 123 124
python tools/preflight.py --submit 123 124
python tools/preflight.py --submit 123 124 --pushed origin
```

Replace the example numbers with all claims for this task. Resume allows unfinished edits.
Submit requires a clean, committed branch and checks claim ownership, expiry, issue history,
added addresses, lost matches and allowed paths. It runs source rules and a full rebuild,
then prints the claim links for the PR. After pushing, specify your fork remote with
`--pushed` to also check the remote branch of the same name. GitHub checks still apply.

Start each new PR on a fresh branch from current upstream main. A claim number makes a
useful unique branch name, for example `claim/1234`. Keep using that branch for fixes to the same PR.
After pushing, compare `git rev-parse HEAD` with the first column of
`git ls-remote --exit-code FORK refs/heads/BRANCH` using your fork remote and branch name.
If the push failed, the branch is missing or the commits differ, stop and check the destination.
Check the files on GitHub's comparison page before opening the PR. An old branch can still
show files after a squash merge. CI rejects a linked function claim if merging adds no matches.

For manual checks, fetch upstream main and run `python tools/check_rules.py` and
`python tools/check.py --base UPSTREAM_MAIN` using that fetched revision.
CI compares the rebuilt addresses to the base commit. A net increase cannot offset a missing
address. Keep old matches working when refactoring. A duplicate registration may move as long
as its address still matches. There is no PR label or maintainer exemption for a lost address.

For match PRs, maintainers and contributors must both complete the template and link active
claims. Each reserved new address must belong to the author and be linked. Separately generated
progress and tooling changes without new matches need no function reservations.

### Maintainer rounds

Only the repository owner on a branch in this repository can submit a round.
Use `maintainer/round-N` for any provider. The `claude/round-`, `codex/round-`
and `deepseek/round-` prefixes also work. A fork or another author always needs
claims. Rounds skip individual reservations and must leave every active reservation
alone, including the owner's. The checklist, size limits, source review, regression
guard and full rebuild still apply. Ordinary contributors keep the 20-claim limit.

1. The coordinator reads the latest guides, checks setup and baseline, then creates a fresh
   round branch from upstream main. On the trusted maintainer machine run
   `python tools/rounds.py plan "Claude Sonnet" "GPT-6.2 Sol" --count 45`.
   Choose one to four available workers. The third provider name is `DeepSeek V4.1 Flash`.
   The local reviewer supplies usage readings through its installed `round_meter.py` adapter.
   Unknown usage or 15% or less remaining in any window stops allocation. Replan with
   available providers. Run `python tools/rounds.py gate "GPT-6.2 Sol"` with the actual
   provider before each dispatch, continuation or retry. A failed gate means stop.
2. Assign each list once in separate worktrees at the printed base. Keep one coordinator
   per round. Workers read the guides, match only their assigned addresses, follow the
   attempt limit and report local commit IDs and skipped items. They never claim, push,
   open PRs or poll CI. The coordinator integrates the commits, resolves registration
   conflicts and merges current main. Aim for 30 to 60 verified functions where practical.
   Split early to respect file, line and diff limits. Smaller coherent rounds are fine.
3. Prepare the completed template outside the checkout with the providers disclosed,
   no claim links and only authorized attestations. Run
   `python tools/rounds.py submit --title "Match related helpers" --body ../round.md --publish`.
   Omit `--publish` for local verification only. Publishing checks the branch, reservations,
   scope, source rules and rebuild, creates a new remote branch only if absent, verifies
   its head, opens the PR and monitors it every two minutes. The reviewer checks
   reservations again before merge. Resume monitoring with `python tools/rounds.py watch NUMBER`.
   On a hold or failure inspect the named revision, refresh instructions and preserve work.
   Never repeat publication blindly after an interrupted push.

Any PR adding at least 3,000 lines, changing more than 30 files or reaching 120,000 diff bytes
must be split or approved by a different human collaborator, member or owner on the current
head commit. After approval, rerun the failed check. A new commit needs fresh approval.
Large PRs remain manual merges. Protected project files still require maintainer handling.

## Submission checklist

Before splitting a class across source files, search for its existing definitions and registrations.
The build checks individual object files, so two matching objects can still define the same member.
Keep one definition of each constructor signature and destructor. An out-of-class `= default`
counts. Remove a temporary table-emission constructor when adding its real definition.
Share the class declaration and remove placeholder files that only include a header or contain unused helpers.

Start in the existing source file. A different required compiler profile can justify a new file.
If a method only matches when separated to stop inlining, keep investigating or leave it out.
For a genuine source boundary, describe the evidence in the PR. Preflight flags same-profile
splits for review and rejects newly duplicated unambiguous zero-argument special members.
After a hold, check the current review comment and change the source before resubmitting.
Merging main alone does not resolve a source finding.

Most held pull requests miss one of these points. Maintainer rounds follow them too.

1. **Branch:** new for this pull request, with current upstream main merged in.
2. **Every function you wrote** is recorded in `config/units.json` or has `// Not matching yet` on the line directly
   above it. That includes constructors, destructors, operators, templates and small helpers.
3. **Same settings:** the compiler settings of existing files stay as they are. A function that needs another profile
   goes in its own source file, with a comment saying why.
4. **Real code only:** no helpers, file splits, identical branches, macros or forced inlining to steer the compiler.
   A `switch` may give each value its own line even if some results repeat, when the game's code matches that form.
5. **The game's code wins.** Keep its bugs and missing checks if the match depends on them. Add a one-line comment, for
   example `// The game doesn't check this either.`, so the reviewer knows it's deliberate.
6. **Explain odd lines** (an unused call, a strange cast) briefly. Mark guessed names `// guess`.
7. **No game data:** no disassembly or executable bytes, also not in issues, comments or automatic notes.
   Leave `config/fingerprints.csv` alone and report wrong function boundaries in an issue.
8. **Reservations stay open** until the merge closes them. Give one up with `python tools/claim.py release NUMBER`.
9. **Tidy, then run the check.** `python tools/tidy.py` removes unused classes, wrong "Not matching yet" labels and byte
   order marks. Commit, run `python tools/preflight.py --submit NUMBER ...`, and fix what it reports. Read its warnings.
   It also stops on `throw()` that the game's destructor doesn't call for, unsorted config files and oversized batches.
10. **If your pull request is held,** fix the cause on the same branch before pushing again.

If a reservation was closed too early, reserve the function again with `python tools/claim.py start ADDRESS` and put the
new number in the pull request's `Closes #NUMBER` line. Reopened reservations don't count.

If the reviewer asks for something the game's code contradicts, say so in a comment on the pull request and wait for a
maintainer. If someone else reserved a function in it, leave that function out or wait until they release it.

## How pull requests are merged

A pull request that meets these rules is reviewed and merged automatically, with nobody stepping in. That works the same for people and AI agents.

1. Open a ready-for-review pull request (not a draft) from your fork against `main`, with "Allow edits by maintainers" on.
2. Put `Closes #NUMBER` on its own line for each of your confirmed, unexpired claims: 1 to 20 per pull request. Don't close any other issue.
3. Complete the template and tick every box that is true. All of them are needed.

The maintainer's reviewer looks every two minutes while its computer is online. It handles the oldest ready pull request first and merges when all of these are true:

- GitHub's match check passes, and no reviewer has requested changes.
- It only adds or changes files in `src/`, `include/`, `config/units.json` and `config/symbols.json`.
- It adds a match for every claim it closes, loses none and preserves recorded names, addresses, build settings and categories.
- Nobody else has reserved the functions it matches. Extra matches that recording adds beside yours are fine. The maintainer's own AI agents leave reserved functions alone too.
- Every box in the pull request text is ticked.
- It has under 3,000 added lines, at most 30 files and 120 KB of changes, in plain ASCII.
- Every function you write is either recorded or has `// Not matching yet` right before it.
- A review finds no sign of copied source, invented helpers or unrelated changes. The maintainer's reviewer applies the same criteria to all authors.

The reviewer tries Claude Sonnet, GPT-6.2 Sol and DeepSeek V4.1 Flash (OpenCode Go)
in that order, moving providers named in the AI disclosure to the end. Before each
review or automated correction it checks the provider's subscription usage. It skips
providers with missing readings or **5% or less remaining in any window**. A request
already in flight or usage elsewhere can still consume part of that reserve.

The source status names the reviewer. When all providers are unavailable, review
stays pending for a maintainer and retries on later scans. No action is required from
the contributor. A hold stays with the exact diff across provider changes. An unclear
answer cannot pass or trigger a second opinion. Push a corrected diff to get a new review.
The maintainer runs a trusted local copy of `tools/reviewer_policy.py`. CI tests the
policy with simulated usage and has no access to the reviewer's provider accounts.

The reviewer keeps the next merge for the oldest eligible PR while it updates or runs checks.
After 15 minutes on the same revision and base, a pending check can yield to other work.
Held or failed PRs do not block others. GitHub requires a current branch before merge.
Generated progress runs behind contribution reviews. While code is queued, the reviewer groups
checked-in snapshots for up to an hour between service turns. Main builds still publish Pages independently. The reviewer closes superseded, unchanged
progress PRs after verifying their author, ancestry and generated contents. It leaves their branches intact.

You don't have to keep up with `main`: the reviewer updates your branch when it's behind, unless there is a conflict. It also starts the check for first-time contributors when only the files above changed.

### Source review examples

After committing, run `python tools/body_review.py` for a quick check against the upstream
main fetched by preflight. Use `--base origin/main` if that is your upstream remote.
It reads commits only. Submission and CI run this check too. Review hints flag things to
inspect, including headers. They do not determine intent or replace the full build.

| Finding | What to do |
| --- | --- |
| A second factory or empty function exists only to influence inlining | Remove the extra caller. Try the supported Ob1 profile and verify every old match. |
| An export or noinline attribute keeps a constructor out of line | Remove the attribute. Use a declaration if no body is needed. |
| A wrapper hides standard string methods | Use the actual string type and remove invented method aliases. |
| An out-of-class constructor has no registration | Record the constructor if verified. Otherwise put `// Not matching yet` immediately above it. A factory registration alone does not cover the constructor. |
| An existing registration disappeared | Compare the named file, field, symbol and address with upstream. Restore the binding and rerun verification. |

A marker never makes an invented function acceptable. Leave a target out if the only match
requires a trick. A local exception-handler entry can disappear only as redundant metadata
when its function is absent from that unit before and after, and another unit retains
the same function address and identical handler name and address. The rebuild must still
verify every recorded function. Sharing an address alone is insufficient.

### When review asks for changes

The GitHub `match` job checks compiled output and policy. The separate
`maintainer/source-review` status reports the source review. A green build can still
have a source hold. Look for the `changes-requested` label and a comment naming the
reviewed commit. The reviewer updates that comment instead of repeating it on each scan.

Push a correction to the same branch. Keep active reservations open and list each claim
in the PR description. If a function cannot match without a trick, follow the attempt
limit, leave it out, release the reservation and update the PR description.
After a passing review the reviewer clears its label and updates the status and comment.
A maintainer's separate `hold` label remains in force. A pending or failed CI check, an
offline reviewer, a merge conflict or a human review objection can also delay merging.

Only the maintainer's agent branches in this repository under `claim/`, `claude/` and
`codex/` are eligible for automated source corrections. The reviewer may propose a bounded
edit to added C++ lines after a source hold. It checks the candidate before pushing.
The resulting commit must pass CI and review before merge. The reviewer does not push
source corrections to contributors' forks. Normal updates from main still apply.

Other allowed changes wait for the maintainer. Documentation and naming fixes are welcome. For tools or other maintainer-only files, open an issue first. CI rejects external pull requests touching those paths.

A successful main build publishes the live progress page. If the checked-in totals are stale, the maintainer agent opens a separate generated update and verifies its exact contents and checks before merging it. Leave the generated files out of contributor PRs.

## Licence

By opening a pull request you dedicate your own contribution to the public domain under [CC0 1.0](LICENSE), and confirm that you are allowed to. CC0 gives no rights in the game itself; see the Legal section of the [README](README.md).

## Rules

- Never commit or post game files, machine code or disassembly, not even one line of it in a comment. Describe it in words.
- No leaked source or confidential material, and no code copied from projects whose licence doesn't allow it. Names, types and method order from public sources are fine; say where they came from.
- No inline assembly, raw bytes or tricks to steer the compiler: no `volatile`, `noexcept`, `throw()`, `goto`, pragmas or `noinline`. There are two exceptions, both explained in the [matching notes](docs/matching-notes.md): `throw()` on a destructor, when the game's destructor calls `__EH_prolog` and yours doesn't, and `volatile` on one field, `mRefCount` in `include/cAbstractBehaviorTypeT.h`. GitHub's check refuses the rest; test with `python tools/check_rules.py`.
- No invented functions. If a function only matches when the file has a helper that the game doesn't, it isn't matched yet. An empty constructor marked `// guess` is fine when it only makes the compiler emit a class's tables.
- Name source files with letters, digits, `_` and `-` only, such as `Gimex_size.cpp`, not `Gimex.size.cpp`. Use plain ASCII inside them.
- Real functions that don't match yet may stay in the source with a `// Not matching yet` comment. Don't record them.
- Use the shared types in `include/` where they exist, and never copy the string class into a source file. The most common ones are:
  - `IGZUnknown.h`, `cRZString.h`, `cRZAutoRefCount.h`: base interface, strings, reference pointer
  - `cGZMessage.h`, `cIGZMessage2.h`: messages and their targets
  - `cIGZWin.h`: the window interface with every slot; name an unnamed slot there when you learn what it does
  - `cWinPtr.h`, `cRZRect.h`, `cVector3.h`, `cRZAllocator.h`: window pointer, rectangle, vector, container allocator

  Some files still declare their own versions, because the shared one doesn't match there yet. Moving them over is welcome if every recorded function still matches.
- Mark guessed names with `// guess`.
- `tools/`, `.github/`, the fingerprints, compiler settings and progress files are changed by maintainers. If `add` corrects a function boundary in `config/fingerprints.csv`, open an issue with the address.
