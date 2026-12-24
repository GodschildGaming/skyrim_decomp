# Internal project agent workflow

For project workers operating the shared research/acceptance pipeline. External contributors use
[the contributor guide](contributing-agent.md). The common rules in [AGENTS.md](../AGENTS.md)
apply here too. No authorization gate or acceptance requirement is changed by this split.

Follow [Self-review before any review](../AGENTS.md#self-review-before-any-review) and use [the fresh-context brief](self-review.md).

## Current flow

Function work goes through a pull request. A Drafter or generator works in a plain git worktree
on a branch, touches only `reconstruction/**` and `docs/cookbook-notes/**` and opens a PR (`gh pr create`). `pr-check.yml`
runs the scope and leak scan and the Windows CI-hash job (host 1); the PR bot compares on the Mac
or PC (host 2), makes one review call with an admitted model and lands one squash commit that
already holds the records (it builds the squash itself, applies the records, pushes, then merges
the PR head with `-s ours` so the PR shows as merged; any doubt falls back to
`gh pr merge --squash --match-head-commit` and a record commit right after). Before any compare it
repairs mechanical unit problems on the contributor's branch with a `Co-authored-by` commit: an
over-budget header is trimmed (free text only), the CommonLibSSE-NG SPDX line is added, and a
function already accepted on main goes back to main's copy. PR numbers in
`.local/pr-bot/no-autofix.txt` are left to whoever is fixing them by hand. A head that was rejected
is not looked at again until it changes. The acceptance rule is the summary at the top of
"Acceptance rule" in `docs/verification.md`; the threat model is `docs/threat-model.md`. An open
draft PR is the claim. Tooling PRs (`tools/**`, `tests/**`) take the normal route: branch CI green,
then merge.

**Worktrees come from the warm pool.** Creating a checkout writes about 70,000 files (about 9 s alone,
about 30 s each with five at once), so a worker does not run `git worktree add` itself.
`tools/worktree_pool.py` keeps idle sparse trees at origin/main (`fill --size N`, one creation at a
time). Each tree links the main checkout's private inputs through `tools/worktree_kit.py`, including the
one shared Wine prefix, so a first compare never initialises a prefix of its own (a private prefix is a
multi-minute `wineboot` plus installer dialogs per tree).

- **Lease.** The dispatcher runs `python3 tools/worktree_pool.py acquire --name <branch>` per worker and
  hands the JSON `path` to it. It takes about 0.2 s when the tree is already at origin/main (a ref
  update) and one `git fetch` when the last one is older than five minutes.
- **Keep fresh.** `python3 tools/worktree_pool.py refresh` fetches and moves the idle trees to the new
  origin/main one at a time; a periodic replenisher runs it, and `fill` tops the idle count up.
- **Return.** When the worker is done and its work is pushed,
  `python3 tools/worktree_pool.py release <path> [--evidence DIR]` refuses on tracked edits or commits no
  remote has (`--force` keeps those as a bundle), copies untracked and ignored output
  (`.local/contrib/tasks`, drafts, scratch) to the evidence folder, resets the tree to origin/main,
  deletes the lease's local branches once a remote holds them, and returns it. `status` lists idle,
  leased and age.
- **Scope.** Only trees the pool created are touched, so no heuristic reaper is needed for them. An empty
  pool creates a tree on demand and says so. The pool root is `<main checkout>/.local/worktrees/pool`
  (`--root` or `SR_WORKTREE_POOL`); machine-specific cleanup jobs must keep it.
- **Binding an agent.** The app's delegate tool cannot start an agent in an existing path (its `isolation`
  is `shared` or `worktree` only; a new thread can bind one with `workspaceStrategy` `existing_worktree`).
  So the brief gives the leased path: the worker runs every shell command as `cd <path> && ...` (the
  shell resets to its own start folder between calls), uses absolute paths under `<path>` for edits and
  never edits the dispatcher's checkout.

**Lesson notes.** Drafters leave a note in `docs/cookbook-notes/` only for a spelling the cookbook does not record or a
near-miss cause it does not cover (`docs/cookbook-notes/README.md`).

**Round step: fold the cookbook.** After each RE round's PR opens, one engineer folds that round's pass and
fail diagnoses plus any merged `docs/cookbook-notes/` into `docs/matching-cookbook.md`: a new or extended
numbered rule only where a pass demonstrates the fix (cite the RVAs), and failures-only causes into "Unsolved
patterns" with the spellings that did not help. The folded note files are deleted in the same change. Every rule ends with one `Evidence:` line (distinct RVAs
the rule closed) and, where functions still fail on that cause, one `Still failing:` line; a function closed by
another rule is listed under that rule, not repeated. The engineer then runs
`python3 tools/cookbook_rank.py --collect <tasks dir or worktree>` (adds the `--rule` hits of accepted functions
and the `// Cookbook:` header lines to `docs/cookbook-hits.json`) and commits the regenerated ranking section;
`tests/test_cookbook_rank.py` fails when it is stale. The folding PR is a tooling PR and takes the normal route.
The same engineer folds the batch's drafter reflections into `docs/near-tier-lessons.md` (steps in `docs/drafter-toolkit.md`,
"Reflections and lessons") and runs `python3 tools/near_lessons.py`.

**Superseded, pending deletion.** The sections below on claims, the lane and lane-run, the
Drafter and Reviewer queue, review groups, families and the sampling second pass describe the
old pipeline. They are marked and stay only until the deletion phase removes them.

## First read

Agents also follow `docs/anti-eu-bureaucracy.md`: ship in bulk, decide rather than stop, and add no ceremony beyond named rules.

Read `README.md`, `LEGAL.md`, `PROVENANCE.md`, `docs/verification.md` and
`docs/clean-room.md` before research or publication. Claude must read this file too;
`CLAUDE.md` imports it. This repository is independent of Mudcrab: never apply Mudcrab's
Cargo/build/cache instructions here or modify its checkout as part of a research task.

## Work safely and leave a usable handoff

- [Superseded, pending deletion: claims; an open draft PR is the claim now.] Claim a small issue before a long task. Record human owner, agent/model if used, exact build,
  reproduction command, outcome, blockers and next step. Launch agents only as described in
  "Multi-agent execution" below, or when the human maintainer asks.
- Apply small outside-PR fixes directly with a cheap-model worker when **Allow edits by
  maintainers** is on, retaining co-author credit; request changes only when the project cannot
  or should not make the fix itself. Keep all acceptance and publication gates.
- All shell commands run from this repo. Private command paths must stay in local configs.
- Keep ordinary CLI/tooling work on macOS; Windows Arm VM and live Skyrim/SKSE compatibility are
  unverified. Do not install a VM, change a game install or provision paid machines without scope.
- Keep machine-specific workflow, network addresses, accounts, installation paths and scheduler
  installation instructions in ignored `.local/workflow/README.md` and private configs. Publish
  reusable tools with neutral examples. The optional ignored `.local/publication-forbidden.json`
  adds a case-insensitive path/content guard to both staged and full `tools/check.py` checks;
  `SR_PUBLICATION_FORBIDDEN_CONFIG` selects an explicit policy for isolated publication runs.
- No broad staging: inspect `git diff`, then stage named files. Run `python3 tools/check.py --staged`
  immediately before committing. Never bypass a guard to ship suspect material.
- [Superseded, pending deletion: the lane.] Review all staged text for provenance and secrets. The lane runs the required publication
  checks, test suite and site build; function-only runs use the documented local suite
  exemption and the complete suite in CI. Do not duplicate the lane's checks before enqueueing. The
  integrating Engineer, or the orchestrator when run with a shell, then commits and pushes; there
  is no per-commit maintainer review.
- [Superseded, pending deletion: the lane lock.] Tooling publications use `python3 tools/flow.py tooling-push` with the shared flow directory.
  It takes the acceptance lane lock and runs the full checks, push and exact-SHA CI; do not
  duplicate those full checks before invoking it. Stage named files and run the staged guard
  immediately before the tooling commit as above.
- [Superseded, pending deletion: the lane receipt.] The lane waits for exact-SHA CI and records it in its finished receipt. Record that commit
  and CI result in the handoff before reporting the work as done; do not repeat a successful
  lane CI wait.
- After a push to `main`, a maintainer's merge included, wait for that exact commit's CI: list its
  runs with `gh run list --commit <full sha>` and wait on each with
  `gh run watch <run id> --exit-status`. A run can take a minute to appear; a pending or missing
  workflow is not green. (`tools/ci_status.py` left with the lane in #225.) A red `main` is fixed,
  or its cause reported to the maintainer, before any further push of unrelated work. Green CI
  proves publication hygiene only, never a match.
- PRs describe evidence and limitations. Do not claim CI proves legality or gameplay parity.
- Protect the research/implementation boundary. Do not port reconstructed functions into Mudcrab
  or declare a specification clean-room-safe just because it is prose or lives in another repo.

## Multi-agent execution

The project runs as one orchestrator directing worker subagents, with deterministic verifier
machines deciding results. Nothing in this section grants an authorization; every gate below
must be recorded in `docs/authorizations.md` by the human maintainer before work that needs it.

### Roles

The queue, claim and review-group duties in this table are superseded, pending deletion.

| role | who | does | never does |
|---|---|---|---|
| Maintainer | awarebayes (human) | grants gates, sets budgets, decides licence and policy questions, handles escalations, reads summary reports, may audit and revoke any accepted function | reviews individual functions (not asked to) |
| Orchestrator (planning) | Claude Fable, latest available (`claude-fable-5-1` today) via `.claude/agents/orchestrator.md` | plans, splits work into tasks, chooses profiles and batch scope, decides the exceptions the routine orchestrator hands up, writes briefs for new kinds of work, triages failures, tracks spend against the cap, reports to the maintainer | writes reconstructions or tooling, judges a match, edits gates, posts publicly |
| Orchestrator (routine) | Claude Sonnet via `.claude/agents/orchestrator-routine.md`, or the profile's orchestrator model through `docs/orchestrator-runbook.md` | runs `tools/flow.py next-actions` and does what it lists: starts Drafters and Reviewers with generated briefs, enqueues with `flow.py integrate`, runs `flow.py lane-run` (accept, checks, commit, push, CI), produces the friction report, stops on every exception the runbook lists | decides ordering or sampling, writes briefs by hand, edits files, judges a match, works around a refusal |
| Direction check | the profile's strong model (Sol under `claude-low`, Opus otherwise) via `.claude/agents/direction-check.md`, fresh context | reads the friction report, pipeline status, recent handoffs and the census; writes `.local/handoffs/direction-check-<n>.md` with what to change | edits anything else, starts agents |
| Engineer | Claude Opus 5.6 (`claude-opus-5-6`) by default; Sol through Codex under `claude-low`; Sonnet for routine merging and integration | tooling, comparator, Ghidra/import work, failure analysis on near-misses, integration of worker branches, recording `matched` once the acceptance rule is met, commit and push | marks `matched` without a reproduced pass and a Reviewer `approve` |
| Reviewer | Claude Sonnet 5.6 (`claude-sonnet-5-6`) by default, Opus 5.6 (`claude-opus-5-6`) and the 5.5 versions of both still admitted, via `.claude/agents/reviewer.md`; OpenAI `gpt-6.1-terra` as default first Reviewer and `gpt-6.1-sol` for any review and required strong review duties under `claude-low`; `claude-sonnet-5-5` for any review and the strong duties under every profile (any model: `docs/reviewer-runbook.md`; admitted classes are set by `docs/verification.md`), fresh context | approves, rejects or escalates reconstructed source per the checklist in `docs/verification.md`; rejects only on its blocking grounds and lists names, labels and wording as non-blocking naming findings | reviews in the run that drafted, engineered, triaged or first-reviewed the function, edits source, comparator, validator or reports, counts as match evidence |
| Drafter | Claude Sonnet 5.6 (`claude-sonnet-5-6`) subagent | bounded high-volume tasks: reconstruction drafts, synthetic fixtures, report formatting, doc updates | decides scope or accepts its own output |
| Verifier | deterministic job on a runner host from the private runner config (independent machines with different OS loaders; Boat is retired) | compiles a pinned source revision with the pinned recipe and runs the comparator; emits a sanitized report | involves a model in the pass/fail decision |

Pipeline state lives on disk, not in an orchestrator's context: `tools/flow.py` derives each
function's state (queued, drafting, drafted, confirmed, review pending, approved or rejected,
accepted, pushed) from the queue, records, saved reviews and git, and `next-actions` prints the
steps in order. Workers save full output to files and return a short fixed table.

**Profiles.** `tools/profiles.json` maps each role (orchestrator, drafter, reviewer, strong) to a
provider, model and effort, plus the Drafter's documents, kit and attempt limits:
`cheap` (default: Haiku- or Luna-class Drafters on the small card, skeleton and sheets),
`full` (Sonnet Drafters with the full card and brief) and `claude-low` (OpenAI models through
Codex for orchestration, review and strong work, Haiku or Luna drafting). `cheap` is the default
because weak-model drafting passes the same comparator gate; it stays default only while the
friction report shows its pass rate at or above the threshold in `tools/profiles.json`. A profile
never changes what counts as a match, and a Reviewer model the acceptance rule does not admit is
refused whatever a profile says. The rule admits Opus by default and `gpt-6.1-terra` under
`claude-low`. `claude-sonnet-5-5` and `claude-sonnet-5-6` are admitted for any review and the strong duties under every profile, without calibration. Under
`claude-low` Sol is admitted for any review, Terra is the default first Reviewer, and the strong
Reviewer is exactly `gpt-6.1-sol`: sampling second passes, confirmation
of non-Opus escalations, and reviews of comparator, validator, verifier and acceptance-rule
changes. Sol was admitted by maintainer decision WITHOUT a calibration
("sol is goood enough dont waste time"); Terra was calibrated. Sonnet may do these duties under every profile, and no second pass with a different model is required. Independence is per run: fresh context, never
the run that drafted, engineered, triaged or first-reviewed the function. Outside `claude-low`
these duties go to Sonnet by default, with Opus still admitted.
Under `claude-low`, the fallback Drafter is Terra with a separate per-tier attempt budget; it drafts only functions that did not pass in the first tier. What OpenAI models may read under `claude-low` is recorded in `docs/authorizations.md` (Notes). Under `claude-low`, the strong Drafter tier uses Sol after Terra, with 10 counted attempts per unpassed function.

**Reasoning effort.** Every dispatch sets the effort from `tools/profiles.json` explicitly; never rely on a provider or harness default, which can be low. Agentic work (drafting, engineering, review, publication, multi-step ops) runs at `high` or above; `medium` is acceptable only for a one-shot lookup. Low effort makes workers stop early and hand back half-done work, which costs more in re-dispatches than the effort saves. A role whose effort is `null` uses the harness's own model setting and the dispatcher still states it.

**Friction and direction checks.** The routine orchestrator produces the friction report
(`python3 tools/friction.py --write`) every work session. A direction check (strong model, fresh
context, `.claude/agents/direction-check.md`) runs after every 200 accepted functions and at
least once per work session, reads the friction report, recent handoffs and the census, and
writes `.local/handoffs/direction-check-<n>.md`; it edits nothing. The planning orchestrator
reads it and acts or escalates.

The planning orchestrator's agent definition can only read files and start or message subagents,
so "no code from the orchestrator" is enforced; the routine orchestrator's shell is for the
commands its runbook and `tools/flow.py` list, and its only commit and push is `flow.py
lane-run` (also reached by an integration command with `--run`); other file changes, including `data/progress.json`, go to a worker, and so does commit
and push unless the maintainer runs the orchestrator with a shell. A model saying a reconstruction "looks right" is never evidence of
a match; only a comparator report counts. The Reviewer is a required sanity and provenance check
on top of that evidence, not a substitute for it. Acceptance of `matched` is automated under the
rule in `docs/verification.md`. Do not ask the maintainer to review individual functions.

Start the orchestrator from the repository root:

```sh
claude --agent orchestrator            # planning and exceptions
claude --agent orchestrator-routine    # routine queue work (docs/orchestrator-runbook.md)
```

Any other harness (Codex, T3) runs the routine loop by pasting the line at the top of
`docs/orchestrator-runbook.md` with the profile name.

### Authorization gates

Recorded in `docs/authorizations.md` with scope, limits, date and grantor. Absent = not granted.

- **G1 local tools**: install JDK, Ghidra and other analysis tools under `.local/` on the Mac.
- **G2 model exposure**: send game-derived text (disassembly, decompiler output, reconstructed
  source) to Anthropic models in prompts or tool results. Until granted, agents may run local tools
  on private inputs but read back only sanitized results: counts, hashes, pass/fail, and RVAs/names
  that come from public community sources. They must not `Read` or `cat` raw game-derived output.
- **G3 paid compute**: provision Boat machines. Must state machine size, maximum concurrent
  machines, spend cap, per-machine auto-stop deadline and deletion/snapshot policy.
- **G4 toolchain on cloud**: install a licensed Microsoft compiler/SDK on remote machines.
- **G5 game data on cloud**: place the target executable, slices of it, or reconstructed source
  on remote machines. G3 alone covers only original and synthetic inputs.

### Current pipeline

The bootstrap and first-function phases are complete; current state comes from tracked progress
and saved acceptance evidence. Use the contributor guide for new contributors and
`docs/orchestrator-runbook.md` for public pipeline operations. No historical plan grants a gate.

### Fan-out design (phase 4)

Superseded, pending deletion: the queue, the review groups, the family sampling, the second-Reviewer
safeguard and the lane below are replaced by the current flow above.

- **Queue**: the orchestrator picks functions from a reviewed inventory slice, each identified by
  `(build id, RVA, size)`. One task = one function; a worker claims it by task id.
- **Draft loop**: a Drafter writes a reconstruction in its own git worktree (`isolation:
  "worktree"`), submits it to a verifier, reads only the sanitized diff summary, and retries within
  an attempt limit set in the brief. Stuck tasks go to an Engineer with the attempt history.
  Queue claims create that private checkout; `done` harvests a clean all-pass unit snapshot, and
  confirmation, review and integration consume its commit rather than a Drafter's working tree.
- **Review**: a reproduced pass gets a fresh admitted Reviewer (never its Drafter or an Engineer who engineered or triaged it). Under the family rule in `docs/verification.md`, review the pinned generator or
  stamp template, extraction and first 20 members once; later batches review a reproducible
  random sample of max(20, 5%), rounded up, or all if fewer than 20, plus every out-of-range
  member. Commit seed and population before drawing and the draw before any acceptance. Only
  active families with saved admitted approval and matching version, digest and bindings may
  exempt unsampled in-range members. Every member still passes the unchanged comparator on two
  independent hosts and carries its name source; a pass proves no name. Other functions keep
  individual review. `reject` returns to drafting; `escalate` follows `docs/verification.md`.
  The existing second-Reviewer and clean comparator re-run safeguard applies to reviewed members
  with all its first-20 and random triggers. Rejection, binding error, non-reproduction,
  provenance doubt or disagreement pauses the family. Assess its whole population and explicitly
  revoke accepted members whose evidence is invalidated before re-comparison and re-review.
- **Verifier hosts**: the runner hosts in `.local/verifier/runners.json`
  (`tools/verifier/runners.py`), all at the same comparator commit and recipe, each with its own
  hash-checked toolchain and image. Every pass is reproduced on two hosts that are different
  machines with different OS loaders (`docs/verification.md`, Runner hosts) before it is
  reported. Hosts carry only the inputs their gate allows and never run untrusted PR code.
- **Boat use**: Boat is retired. No agent starts or provisions a Boat machine.
- **Budget**: the orchestrator tallies subagent runs, and machine-hours of any paid compute,
  against the caps from worker reports and stops dispatching at a cap. Runner hosts cost no
  machine-hours; the G3 cap applies to Boat use only.
- **Integration**: an Engineer merges passing, Reviewer-approved worktree branches, reruns the
  full checks and the verifier on the integrated tree, records `matched` with
  `tools/accept_function.py` (which writes the sanitized Reviewer record), then commits and pushes.
  `python3 tools/flow.py integrate <group>`, `integrate-groups` and `integrate-family` enqueue
  approved selections. `python3 tools/flow.py lane-run` combines the current queue in one isolated
  local clone at origin, carrying only approved entries, records and unit files through the same
  acceptance checks, then checks, commits, pushes and waits for CI once. Failed members retain
  reasons; family failures hold their batch; whole-tree failures stop the run. State locks cover
  short scheduling mutations; a separate lane lock serializes runners. Candidates are retained,
  and pruning is opt-in. `flow.py sync` then fast-forwards the shared checkout. Claims refer to
  integrated source only. The maintainer gets periodic summaries, not commits.

### Worker briefs and handoffs

Every brief cites `docs/anti-eu-bureaucracy.md` and states the 90-minute box.

Every brief from the orchestrator states: task id, plan step and issue, gates in force and what
they forbid, allowed inputs, the exact output paths, acceptance criteria, attempt and time limits,
and "do not push, post publicly, mark `matched`, or start further agents." Only an integration
brief lifts the push and `matched` parts, and only for work that meets the acceptance rule; the
Reviewer brief also names the functions, source revision and report paths. Drafter and Engineer briefs for a function include the output of `python3 tools/pdb_facts.py <rva>` for each target (names and types only; never paste map addresses), and the Reviewer packet and the bot's review context carry the same facts. Every worker writes a
handoff to `.local/handoffs/<task-id>.md` (model, inputs and their revisions, commands, outcome,
blockers, next step) and returns its summary. A Reviewer's full review is stored at
`.local/reviews/<task-id>.md`, with a sanitized verdict record alongside the public report
(`reports/<build id>/<rva>.review.json`). The
orchestrator works from handoffs and reviews, not memory, and reports gate blockers and the
escalations listed in `docs/verification.md` to the maintainer rather than working around them.
