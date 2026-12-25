# Intake operator runbook

For a person (with their own coding agent and repo write/admin rights) or an agent running the
periodic watch over outside contributions. It is generic: hosts, paths and scheduler details belong
in your private `.local/` notes, never here. The bot's behaviour is defined in `tools/pr_bot.py`;
the acceptance rule in [verification.md](verification.md).

## Running the bot as any maintainer

See [service setup for Windows, Linux and macOS](pr-bot-service.md) for an always-on bot.
Use `/pr-watch` to check access and triage the queue, or `/pr-stop-watch` to stop and hand over claims.

Give the bot a fixed GitHub token in `GH_TOKEN`. Both `gh` and its HTTPS Git credential helper
honour it. Set `SR_BOT_LOGIN` to your GitHub login so startup refuses a token for a different
account. The bot loads the repository's maintain and admin collaborators at startup. Set
`SR_MAINTAINERS` to the comma-separated maintainer logins only when the token cannot list
collaborators; otherwise leave it unset. Its logins are added to GitHub's list and never replace it.

Run one bot process per GitHub login. The bot self-assigns when it starts work on a PR.
For manual work, self-assign in GitHub before writing to the PR. After 6 hours without activity from you on the PR, that
assignment is removed too; a comment keeps it.
Only a maintainer assignment counts, and each bot skips PRs held by another maintainer.
The bot works on up to three PRs at a time, or the number its operator set, with two more waiting for CI or a review ([service setup](pr-bot-service.md)).
Separately, an operator holds at most 5 open
claims (two more than the PRs at a time when that is above three), those assigned by hand included. Set `SR_PR_CLAIM_LIMIT` to change that ceiling. The bot returns the
claim of a PR that only waits on its author, so the cap counts PRs that need work.
Fix deadline: each poll, `close_overdue_prs` looks at every PR whose current head waits on its author with positive
evidence of something to fix:
- a rejected check (a header, lint, notes, duplicate-RVA, RVA-header or function-count rejection);
- a self-review or claim-link hold the author was told about, unless it names a claim issue the bot could not read;
- a conflict the bot recorded (`CONFLICT_LOGIC` 3) as not being its own failure to merge main or push the merge;
- a refusal only because the CI run compiled an older main, when the bot could not merge main into the branch itself (no
  maintainer edits, or a conflict). Where it can, it merges main and checks the new head, up to 3 times in 12 hours;
- a finished decision with no bot-side verdict at all and with a review finding (`fail:review`), a review-found leak,
  or a `scope`, `review`, `regression` or `rerecord` block.

Anything else never counts. That includes every bot-side hold (host failure backoff, the error breaker, a record, the
scan, an unreadable review, any decision with a bot-side verdict such as a host byte mismatch, a tooling hold) and a
head with nothing to fix (only debt, all matched, "stays open for the maintainer").

Its clock (`waiting` in the head's state) starts only once this host's own sticky for that head ends with the
"Fix deadline" line. The sweep adds the line to an existing sticky that lacks it, so PRs already waiting at deploy get
the notice and then a full 24 hours. A peer host's sticky is left to that peer.

After 24 hours the sweep checks three things before it closes:
- the sticky must still be this host's, for this head, with the line and the status text the clock started on. A
  peer's status (perhaps a bot fault) pauses the clock; a changed status starts the 24 hours again;
- the PR must still be open on the same head;
- a self-review or claim-link hold must have been rechecked since the PR's last update.

It then closes the PR and says why in the sticky, keeping the status it waited on. Every sticky write takes the PR
claim and gives it back at once, so waiting PRs never hold the operator's claim cap.

A restart or missed sweep preserves an active deadline for the same head and status. When the bot observes
a draft, a move off main, or a bot-side hold, it pauses the clock. A paused clock keeps its start only if
the same status is seen again within an hour of last waiting. If the local clock is missing, the bot can
recover it from its same-head notice and the PR's latest activity. A PR reopened after a deadline close
gets the status it waited on back in its sticky and starts again.
PRs are processed oldest first by PR number so no backlog item starves behind newer pushes.
A bot under the service pins each new `origin/main` by itself. To keep a hand-deployed revision that is not on
`origin/main` yet, set `SR_BOT_WATCH_MAIN=0` in the service's `extra_env`; remove it to follow `main` again.
An hourly GitHub job removes an assignment after 6 hours without activity from its holder, by hand or by a bot, so a bot
that was switched off holds no PR (`tools/pr_claims.py remove-idle`). If that job does not run, the assignment still
lapses after 24 hours and another bot may take it over. A sticky edit, a bot
review run or a bot branch push renews it. GitHub reviews and visible push activity count too.
GitHub can delay ordinary push events, so use `claim N` to renew immediately after a manual push.
A takeover after lapse leaves a note in the single bot sticky.

Use `python3 tools/pr_claims.py list` or `list N` to see claim holders, age and lapse time. For a handover,
let the current worker finish or stop it, then unassign yourself in GitHub or run
`tools/pr_claims.py release N`. The next maintainer can self-assign or run
`tools/pr_claims.py claim N`. Use `claim N --steal` for a deliberate takeover of a live claim.
Keep one maintainer assignee per PR so the bot can verify ownership before it writes or merges.
Use `release --mine` to hand over all open PR claims for your verified login. GitHub records
the unassignment on each PR timeline.

## Token use of the reviews

The bot appends one JSON line per model call to `.local/pr-bot/usage.jsonl` under its `--root`
checkout (`usage.jsonl` in the `--work` directory if you set one). A line holds the end time,
reviewer (`codex` or `agy`; `claude` in lines from before 2026-12-24), model, effort, PR, head, chunk, wall seconds, `ok`, the token
counts, and `cost_usd` where the CLI gives a list-price figure. It holds no prompt or review text.
`input_tokens` includes cached input, `total_tokens` is input plus output, and reasoning is part
of output. A call whose usage cannot be read has null counts and a `reason`; the review goes on.
A call that timed out is logged the same way, so its tokens are missing from the sums.

The bot log has one `usage:` line per call. The 10-minute `poll:` report line ends with the model
tokens of that window and since this bot process started; a restart resets the second figure.

```sh
python3 tools/pr_bot_usage.py --since 24h --root <the bot's checkout>
```

This reads the log only. It prints calls, tokens and tokens per hour by reviewer and model.
`--since` takes `m`, `h` or `d`; without it the whole log is summed. `--root` defaults to
`SR_BOT_ROOT`, then to the checkout the script is in. When the log is younger than the period,
the hourly rate uses the age of the log, so a rate from a few minutes of data means little.

## Each tick (about every 30 minutes)

1. Open outside PRs: their checks, the pr-bot sticky comment and labels.
2. Open issues that wait on a reply or have no labels.
3. CI on `main`: red or green.
4. Bot liveness: a recent edit of any sticky comment (see "What needs the maintainer's machine").

If nothing changed, write one line ("nothing stuck") and stop. Do not re-audit progressing items.

## Reading the bot's verdict

The bot keeps one sticky comment per PR head and edits it in place.

Follow [Self-review before any review](../AGENTS.md#self-review-before-any-review) and use [the fresh-context brief](self-review.md).

- **self-review** waits for the author's separate `Verdict: ready` comment before review. Run
  `python3 tools/contrib.py self-review N` for the v2 brief and posting instructions. The bot checks
  again on the next tick and shows the reported model in the sticky. Existing v1 comments count by
  default, with a reminder to use v2 next time. Set `SR_ALLOW_SELF_REVIEW_V1=0` to require v2.
  `SR_REQUIRE_SELF_REVIEW=0` disables the bot check. The contributor and reviewer rule still applies.
- **self-review incomplete**: the `ready` result's Coverage section does not give a status to every
  function the changed units claim (or it has no Coverage section). The sticky names the missing RVAs.
  The author reruns the current brief, which lists them. `SR_REQUIRE_SELF_REVIEW_COVERAGE=0` turns
  the coverage check off.
- **header**: a changed unit header breaks the compact-header budget; the comment names file, lines
  over and which lines count. Held before any compile. Small: fix it on the branch yourself.
- **stale**: an already accepted function's record binds the unit text, and this PR's edit outdates it.
  It must be re-confirmed and re-approved with the PR. Contributor's job only if the re-check really
  fails; otherwise a tooling fault.
- **regression**: a function that matched on main no longer does (often a shared header, layout or
  inline helper). Both hosts failing on an accepted function is usually genuine: contributor fixes.
- **companion**: accepted functions of a changed unit that the PR does not name are re-confirmed with
  it; one failing blocks the PR. Same reading as regression.
- **record**: an already accepted function of a changed unit matched but its record could not be
  written (the comment names it and says so); the merge is blocked as a bot or host fault, not the
  contributor's. Operators fix the record path, then re-confirm through a bot-process PR. A new function
  that fails to record is just not credited and does not block.
- **leak**: leakgrep hit or a review that names concrete evidence (copied text, decompiler artifact,
  secret, host path, steering, origin similarity). Blocks the whole PR. For similarity to a private
  sibling the contributor cannot see the source: ask them to rewrite the body, never to "remove the
  copy". A leak claim with no named evidence is a style opinion and does not count. The comment lists
  each place the review named in the PR's own files (file, line, kind of source: game text, listing,
  decompiler output, community, sibling or private source) and never the text. When it names none, it
  gives a review reference `pr<N>-<head12>`: the operator reads that stored answer locally and tells
  the author the file and kind, without quoting it.
- **tooling**: no file under `reconstruction/`; not a function PR (see below).
- **conflict**: PR conflicts with main. The bot merges main into the branch only when contributors
  allow maintainer edits and only header comment blocks conflict; anything else is the contributor's.
- **orphan-record**: the PR deletes a unit file that the match record of a function still names, and that function was
  not accepted in another unit. Nothing is merged, also when other functions were accepted.
- **undoes-main**: merging would now change a unit file that the PR did not change when it was checked, usually
  because the branch holds another PR's commit and a revert of it, and that PR has landed since. The author merges
  main, makes sure the named files hold main's version plus only the intended changes, and pushes.
- **duplicate-rva**: main already marks an RVA in another unit. Where branch permissions and source
  allow a mechanical repair, the bot merges main, drops the duplicate, credits the contributor,
  and checks the new head. Otherwise the sticky comment lists the RVAs and cleanup steps.
- **precheck** and **origin** findings: a mechanical lint, readiness, undeclared-adapted-body or
  binding refusal before any review, with the exact fix in the comment; origin notes that say "not
  a block" are informational (correctly labelled sibling similarity).
- **unbound**: no function was compared (no target row, symbol missing, unresolved symbol). It says
  nothing about the bytes. Fix the binding (a `// CI hash:` line, a recipe, a target row); do not
  tell the contributor their code differs.
- **carried** host result: the bot reused a host result because the function text or only comments
  changed and the function has no target at base. Normal.

Heuristics: a failure on one host only is often tooling (recipe, symbol binding, stale name at an
RVA): investigate the bot or data before blaming the PR. A function already failing on base is
project debt; it never blocks and is never recorded. The same infrastructure failure on one head
three times backs that head off; read the bot's log before re-triggering.

## Rules

- Contributors never wait on a person or a particular machine.
- Fix small things (SPDX or header lines, label typos) on the contributor's branch and credit them
  with `Co-authored-by`. Do not ask them to redo trivia.
- Mechanical autofixes restore an accepted definition only when its surrounding base code is still
  present. Before committing, the bot compiles each repaired unit at the contributor's head with the
  pinned recipe. If the compile gate fails, the bot drops the unit's repairs and proceeds with the
  repairs that pass. A header trim or licence line keeps the author's self-review valid; a restored
  function changes code and needs a new one ([self-review](self-review.md)).
- Fix the bot, not the PR: if a verdict is wrong, land a tooling PR; do not patch around it.
- Post the author's self-review as its own comment. Use the bot's single sticky for intake status.
- Never `--admin` merge a PR that touches `reconstruction/**`; only the bot merges those, because the
  merge path is what enforces the stale and companion-record gates (the `check` job is skipped for
  mapping-only PRs by design). If the bot is down, wait or restore it.
- A function is `matched` only by a two-host byte match plus one Reviewer approval. Never hand-mark
  one, never edit `data/progress.json` to skip it, never lower the match floor, comparator or
  validator.
- Never paste game bytes, disassembly, decompiler output, dumps or proprietary symbols into any
  issue, PR, comment, log or commit; refer to functions by RVA and name. If a reporter posts such
  content, delete or hide it and say only that it was removed under the privacy rule.

## Non-reconstruction PRs (bot says `tooling`)

The bot never merges these. Review scope and run the leak scan; when `check` is green, merge with
`python3 tools/merge_tooling_pr.py N` (a raw `gh pr merge --squash --admin` skips its checks: red `check`/`tests` jobs, and a stale base that undoes main's changes, which it prints by file and hunk) (`scope` and `hash` failing or absent is expected). Merge only when every
job except `scope` and `hash` has finished green: a pending `tests` shard is not green, and an admin merge
over one is how `main` goes red. Accepted precedents:

- static findings with VA addresses, constants and behaviour, such as
  [grass-retail-constants](../findings/grass-retail-constants.md) and
  [interior-portal-admission](../findings/interior-portal-admission.md);
- bulk generators with synthetic generic x64 test fixtures (no game bytes);
- documentation fixes.

Label `needs-maintainer` and stop (do not guess) for: new sources or permissions, acceptance-rule or
provenance-policy changes, privacy-relevant changes, anything legal, or a red `main` you cannot fix.

## Issues

Labels: `from-agent`, `bug`, `tooling`, `question`, `docs`, `contributor-help`, `function-request`,
`needs-maintainer`, `answered`, `wontfix`, `duplicate`; claim issues keep `claim` / `claims-tool`.

- Label every unlabelled issue.
- Reply once, concisely, only when the answer is in the repo or docs; then add `answered`.
- Fix small bugs through a tooling PR; close the issue when it merges.
- A decision only the owner can make gets `needs-maintainer`.

## What needs the maintainer's machine

The pr-bot service and the local compare (the second host of the bot's two-host check) run on a
maintainer-operated host. The CI `hash` job runs on GitHub and does not. If that host is down,
outside PRs queue: you can still review and merge tooling PRs and triage issues, but cannot produce
local compare results or acceptance. You can tell it is down when no sticky comment or label has
changed on open PRs for well over an hour although new heads or PRs exist. Report that to the
maintainer once; do not try to compare or accept by hand. Host-specific restart steps live in the
maintainer's private notes.

A bot fix that has merged reaches an idle auto-deploying service within minutes and a busy one within about three
hours (it pins `origin/main` itself; see [the service setup](pr-bot-service.md#updates-logs-and-handover)). When a fix
cannot wait, comment `/update` on [the status board](pr-bot-service.md#status-board) instead of restarting it by hand,
and do not expect it to restart mid-PR. A `gh failed (<cause>: ...)` line in the log names why
GitHub calls backed off; the `gh calls in N min` line shows the call rate.

## Permitted sources and labels

Full terms and limits are in [authorizations.md](authorizations.md); this is only a pointer.

| source | unit label | where it may appear |
|---|---|---|
| CrashLogger PDB (Nexus 59818) | `CRASHLOGGER_PDB(59818@<ver>)` | generated files under `reconstruction/generated/crashlogger_pdb/` |
| Sibling-build symbol files (name evidence only) | `SYMBOLS(<source>)` | names and object-file facts in units; the files are never committed |
| FNV decompilation (pinned revision) | `SIBLING(...)` | reconstructions, with `Sibling source:` line |
| F3 decompilation (CC0) | `SIBLING(...)` | same rules as FNV |
| Fallout 4 public decompilation (CC0) | `SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)` | same rules as FNV; not its bundled libraries or parts it attributes to an SDK |
| Fallout 4 private sibling, anonymous | `SIBLING(fo4-private@1b765c70, author-permission)` | game-code folders only; never name the upstream |

No sibling is evidence about the Skyrim binary. Leaked or Bethesda debug symbols beyond the listed
files stay forbidden.
