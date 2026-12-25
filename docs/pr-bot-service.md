# Install the PR bot as a user service

Run one service per GitHub login. Separate maintainers can run their own services
at the same time. A bot self-assigns each PR it takes, skips live claims from other
maintainers and verifies its claim before it writes or merges.

## Prerequisites

- A checkout with the bot tools, Git, GitHub CLI, and Python 3.13 or newer.
- Repository maintain or admin rights. Sign in to GitHub CLI with the account that will
  operate the service. The service reads that account's token and verifies the login at startup.
- Your own legally obtained executable for the pinned build, its local function table, and the
  private [Ghidra export setup](../tools/ghidra/README.md#setup). Use the repository's existing
  toolchain setup. The generated runner uses Wine on macOS and Linux and the native compiler
  on Windows. The independent GitHub CI-hash host is the second host on all three platforms.
- A reviewer CLI on the service's PATH and its signed-in account.

Run the commands below from the checkout root. Set `TargetImage` or `TARGET_IMAGE`
in your shell to your local executable before running the toolchain setup command.
After `init`, edit the generated `service.toml` to set `login`, `target_image` and
`function_table`. Check the generated `service-runners.json` and set `msvc` to the
root of the unpacked pinned toolchain and SDK if you installed them elsewhere. The
runner's image defaults to the configured target image. Both files stay private.

Some units name a second compiler on their `Recipe:` line: VS 2015 Update 2 (`19.00.23918`, `havok`) or Update 1
(`19.00.23506`, `vs2015u1`). `init` lists neither. For each one, after a person has read and accepted Microsoft's
[licence](https://visualstudio.microsoft.com/license-terms/microsoft-visual-studio-community-2015/):

1. Install it, unless `.local/toolchains/msvc-<id>` is already there:
   `python3.13 tools/contrib.py setup --toolchain vs2015u1 --accept-vs2015-license --exe "$TARGET_IMAGE"` (on
   Windows `py -3.13` and `"$TargetImage"`; `havok` for Update 2). `--exe` names your local executable.
2. Name that folder by its full path in the local host's entry of `service-runners.json`, beside `msvc`:
   `"toolchains": {"19.00.23506": "<checkout>/.local/toolchains/msvc-19.00.23506"}`, with one key per compiler.

`max_parallel` in `service-runners.json` is how many compiles the host runs at once, for all PRs together.
`init` writes half the machine's logical cores, from 2 to 8. A file written before that rule says 2, which the bot
reads as the same number, so it needs no edit. Any other number is used as written; to really run 2 at once, add
`"max_parallel_fixed": true` beside it.

A bot on a machine with fewer than 8 logical cores leaves a PR that changes more than 150 files per core (300 on
2 cores) to the other bots, conflicts included. It takes the PR itself when the same head is still open 24 hours
later. To choose the number yourself, set `SR_MAX_PR_FILES = "500"` in the service's `[extra_env]`; `"0"` means no
limit, and anything that is not a number is ignored.

A large PR is reviewed in batches, one model call each: 40 functions with `codex` or `agy`, where larger
batches have not been measured, and up to 120 in a desktop session.
Every call pays again for the fixed instructions, so larger batches cost less per function, but one reviewer then
judges more functions. To choose the number yourself, for any reviewer, set `SR_REVIEW_CHUNK = "40"` in `[extra_env]`; anything that is not a number from 1 up is ignored.
When a batched review gives opposite answers on units with the same text apart from addresses, one approved and every
refused function of them are reviewed again with the earlier answers shown. A refusal is lifted only by that function's
own new approval. If the approved one is now refused too, the others like it are refused with it. Otherwise the first answers stand.
Only plausibility and hygiene refusals of units with one function are settled this way.

A bot works on up to three PRs at a time unless its operator sets another number. One that waits for an outside job, such as the hash run or a paused reviewer, gives its
place to the next PR. In the first hour it is looked at again every one to five minutes; after a review that timed out the
tries are further apart, and a paused reviewer is asked again when the pause ends. Two PRs may wait like this besides the three in
work, so a bot has at most five begun; a wait of over an hour no longer counts, but its claim still does ([claim limit](watcher.md)). If a PR fails on a fault of the bot or its
machine, no other PR starts until that one gets past it: the log says `PR #N failed: ...; no other PR starts`. The hold
ends when a retry works, new bot code gets past the fault, the author pushes, the PR closes or another maintainer takes it.
After three failures in a row the bot gives its assignment on that PR back while it waits for the next try, so another bot can take the PR,
and if other PRs are waiting it opens one issue that names the PR and the reason.
An error that the bot reports as `BLOCKED` is not tried again on that head by the same bot code: it needs one of the other four endings.
A PR that waits for its author holds nothing up. To work on another number at once, set `SR_PRS_AT_ONCE` to `"1"` up to `"6"` in `[extra_env]`; above three, the claim limit
rises with it to two more than that number. Every PR at once has its own checkout on disk, and all of them share the account's
5,000 GitHub requests an hour: raise it only on a machine whose cores and memory are mostly free with three. The third and later ones start only while the machine has room: at most twice as much load as
it has cores, or on Windows, which has no load average, at most 90% of all cores in use since the last look.

The bot commits match records, so Git needs a name and an email for the account that runs it. Set them with `git config --global`
(the bot commits in clones, which do not get the checkout's own setting),
or as `GIT_AUTHOR_NAME`, `GIT_AUTHOR_EMAIL`, `GIT_COMMITTER_NAME` and `GIT_COMMITTER_EMAIL` in `[extra_env]`. They are public in
every commit; GitHub's no-reply address works. `check` reports it when they are missing.

## Windows

Run in PowerShell. The Python commands work with the standard Python launcher.

~~~powershell
py -3.13 tools/contrib.py setup --exe $TargetImage
py -3.13 tools/pr_bot_service.py init
notepad .local\pr-bot\service.toml
notepad .local\pr-bot\service-runners.json
py -3.13 tools/pr_bot_service.py check
py -3.13 tools/pr_bot_service.py install
py -3.13 tools/pr_bot_service.py status
~~~

The Task Scheduler task runs natively, at logon under the current interactive
user, with no stored password. The wrapper restarts its worker after 30 seconds.
It has no window; its output goes to `.local/pr-bot/service.log`. `stop` ends the bot and all it started.
A service installed before this change still opens a console window, and `stop` leaves its bot running: run
`uninstall`, end the remaining `python.exe` process whose command line names `pr_bot.py` in Task Manager, then run `install`.
Task Scheduler also retries a failed wrapper. The commands above do not require a
PowerShell script or any execution-policy change. [Task Scheduler schema](https://learn.microsoft.com/windows/win32/taskschd/task-scheduler-schema)

## Linux

The Linux verifier setup installs the Wine prerequisites and pinned toolchain.
Read the script's Microsoft license note before running it.

~~~sh
bash tools/verifier/setup_toolchain.sh .local/toolchains/msvc-19.16.27054
python3.13 tools/pr_bot_service.py init
"${EDITOR:-vi}" .local/pr-bot/service.toml
"${EDITOR:-vi}" .local/pr-bot/service-runners.json
python3.13 tools/pr_bot_service.py check
python3.13 tools/pr_bot_service.py install
python3.13 tools/pr_bot_service.py status
~~~

The installer enables and starts a `systemd --user` service with a 30-second restart
delay. To keep the user manager running outside login sessions, enable lingering
with `loginctl enable-linger "$USER"` if your host permits it.

## macOS

The contributor setup installs the pinned toolchain and Wine for the local verifier.
On Apple silicon, complete the Rosetta step if the setup asks for it.

~~~sh
python3.13 tools/contrib.py setup --exe "$TARGET_IMAGE"
python3.13 tools/pr_bot_service.py init
"${EDITOR:-vi}" .local/pr-bot/service.toml
"${EDITOR:-vi}" .local/pr-bot/service-runners.json
python3.13 tools/pr_bot_service.py check
python3.13 tools/pr_bot_service.py install
python3.13 tools/pr_bot_service.py status
~~~

The installer loads a LaunchAgent in the current user's login session. Launchd
keeps it alive and throttles restarts. The job runs as `ProcessType` `Interactive`, so launchd does not hold back its
CPU and disk use while the machine is busy. Updates do not rewrite the installed job: a service installed without that
type gets it from `uninstall`, then `install`. [LaunchAgent documentation](https://developer.apple.com/library/archive/documentation/MacOSX/Conceptual/BPSystemStartup/Chapters/CreatingLaunchdJobs.html)

## Updates, logs and handover

Use `/pr-watch` to check access and show the intake queue, or `/pr-stop-watch` to stop
the service and hand over your claims. Both begin with the read-only
`python3.13 tools/pr_claims.py whoami` check (Windows: `py -3.13`). If several
accounts are signed in, pin `SR_BOT_LOGIN` and use the verified account's fixed `GH_TOKEN`.
GitHub reports Maintain as `permission: write` with `role_name: maintain`, so
`whoami` checks both fields before allowing that role. [GitHub repository permissions](https://docs.github.com/en/rest/collaborators/collaborators#get-repository-permissions-for-a-user)

Set `SR_BOT_SERVICE_CONFIG` or use `--config FILE` on every command to choose a
different config file. The generated service captures the installation PATH. Set
`extra_env.PATH` in the config to override it. Put any other environment settings
in `[extra_env]`, such as `SR_REVIEW_BACKEND` (`codex` or `agy`) and
`SR_REVIEW_MODEL` (for example `gemini-4-neon-high` or `gemini-helium-high` with `agy`; any model used
for live acceptance must still be admitted in [verification.md](verification.md)).
The bot refuses `SR_REVIEW_BACKEND = "claude"` and never falls back to the Claude CLI: a few such reviews used up a
large part of a plan's usage limit. To review with Claude, take
[one PR from a desktop session](#one-pr-from-a-desktop-session).
An optional `low_disk_hook` runs before startup as a command and argument list.

To enable automatic deployment, use a clean separate source checkout and set
`bot_source` to it and `auto_deploy = true`. For example, on any of the three OSes
run `git clone https://github.com/Mudcrab-Team/skyrim_decomp.git .local/pr-bot/source`
and set `bot_source = ".local/pr-bot/source"`. On startup and while polling,
the service checks `origin/main`, skips commits that change only reconstruction
content, reports, charts or inventory data since the pinned revision, and for
any bot/tooling/policy change checks that the new version starts (`pr_bot.py --help`, about a
second) before updating its approved revision pin. A version that does not start keeps the previous
approved revision. The tests that ran on the PR are what checks the rest; to replay
open PRs by hand without writing anything, run `pr_bot.py --dry-run`.

Each time the bot starts polling (after a deploy, and at its hourly restart), it also spends up to five
minutes fetching any public source clone under `.local/sources` that is missing or not at the revision the running code pins (the community headers and the public decompilations). A new source or a
moved pin therefore needs no one at the host. A failed download is logged as `sources: NOT refreshed`, does not stop
the bot, and is tried again at a later restart. On a connection too slow for that limit, run
`python3 tools/contrib.py setup --yes` once by hand; it has no limit. A source that `.local/verifier/config.json` reads from another folder
is left alone, and so is the anonymous sibling, which stays a manual step. Set `SR_BOT_FETCH_SOURCES=0` in
`[extra_env]` to turn this off.

While it runs, a bot that has a pin file and a source checkout (`SR_BOT_SRC`, set by the service) also looks at
`origin/main` every minute, whatever its command line says: the service wrapper runs from the operator's checkout
and can be older than the bot it starts, so it cannot be what enables the watch. If the watch cannot run the
log says `poll: NOT watching origin/main`, and an unreadable `origin/main` is logged once. A new
head whose start check passes is pinned; the poll loop sees the pin change within a tick. When no PR is running it
exits, and the service restarts it on the new revision, about two minutes after the merge (one poll interval,
the 30-second restart delay and startup). A busy bot keeps taking PRs, because a restart leaves its slots empty until the
last running PR is done: it restarts once it has run for three hours (`UPDATE_EVERY`), onto the newest revision pinned by
then. It then takes no new PR and lets the running ones finish. When a fix cannot wait, comment `/update` on
[the status board](#status-board). Do that too after merging a change to both `pr_bot.py` and a script it runs from a PR's
tree (such as `record.py`): those come from `main`, so until the restart an old bot calls the new script. A pin written by
hand, on a bot that does not watch `main`, takes effect at once. A head that does not start is
tried again after 30 minutes, or as soon as `origin/main` moves. The log says `auto-deploy: pinned ...`, `a new revision is pinned`
and, after the restart, `running revision ...`; the time between the first and the last is the deploy latency.

A new revision checks an unchanged PR head again only when the last answer to it is at least 12 hours old
(`RECHECK_ANSWERED`), so that a fix to the bot can free a PR it refused wrongly without every update claiming every
answered PR. A head that ended on a fault of the bot itself is run again at once, and a push always is.

If a PR is still running after the drain timeout, the bot forces the exit. The default is one hour: until the exit
no new PR is taken, and a PR that is cut off only repeats the step it was on. A merge under way is not cut, up to the
longest single stage plus 900 seconds (about 12 hours). `pr_bot.py --poll --drain-timeout SECONDS`
sets another limit when you start the bot yourself; the service does not pass it. The hourly
`--restart-after` restart never drains: the bot keeps taking PRs and exits only when nothing is running.

A PR the bot has finished with and that waits on its author (a conflict, a failed precheck, a leak or review
finding, a missing self-review) gives its claim back, so the claim cap only counts PRs that need the bot; the log
says `released N claim(s) on PRs waiting for their author`. The author's next push claims it again.

Each bot sticky comment also carries a `<!-- pr-state ... -->` footer naming the head, outcome kind and bot
revision. Before claiming an unassigned PR whose head is new to its local state, a running bot checks the live
sticky from peer maintainer bots and adopts an already-settled or held status instead of claiming, re-running or
replacing the comment. An older bot revision never overwrites a newer peer's sticky, and `write_sticky` leaves an
identical peer sticky in place instead of posting a duplicate and minimizing the previous one.

The bot also logs `gh calls in N min: ...` every ten minutes: GitHub calls by kind, per tick, and failures by
cause. Reads through `gh api` name the ETag of their previous answer (`tools/gh_reads.py`, shared with `tools/claims.py`
and `tools/contrib.py`); the ones listed as unchanged do not count toward the 5,000 an hour of the account. The kept
answers are in `gh-reads/` of the work folder and can be deleted at any time. A failed call is classified from its own message (rate limit, secondary limit, 5xx, network, timeout, auth,
client error) and the shared backoff follows the cause: seconds for a blip, minutes for an abuse limit, the reset
time for an exhausted quota. GitHub keeps more than one counter for an account and `gh api rate_limit` does not show
them all, so when it shows quota left the bot asks the refused endpoint itself: its headers name the reset, and if it
answers again the bot retries within seconds. Several calls refused at once count as one failure. A held self-review is looked at again only when its PR changes.

When Codex reports an account or capacity failure (out of credits, rate limit, expired login), or its binary is missing,
its reviews stop for 30 minutes and the PRs that need one wait. No other reviewer stands in. One review call may take
10 minutes; then it is ended and tried again later, with a growing delay. After seven timeouts in a row the bot gives
the PR back until a new push or a deploy. A timeout makes only
that PR wait, while other PRs go on. The `agy` backend has no pause.

### One PR from a desktop session

`python3 tools/pr_bot_service.py --config FILE session NUMBER` takes one function PR through the same steps as the
bot: both hosts, the review, the records and the merge. It needs the config and an operator with Maintain access, but no
installed service, and it calls no model program. The code is that of the checkout you start it from, so use
a clean, current `origin/main`; the state stays in the checkout the config names.

When a review is due it prints `REVIEW NEEDED` with a prompt file, an answer file, a working directory and a
model ID, and waits up to 50 minutes, so run it in the background. Give these to one fresh-context reviewer subagent of that model, which must not
have drafted or reviewed the PR before:

> Read the whole prompt file and follow it, with the working directory it needs being the one given. Write the JSON
> object it asks for to the answer file, with one more top-level key `"model"` holding your own exact model ID. Write
> nothing else.

The session that runs the command never writes or edits an answer. An answer counts only for the PR head and the exact
prompt it is named after, must name the expected model and give a verdict for every function; otherwise the run says why and goes on
waiting. An answer without a "leak" value of "yes" or "no" is refused too. The acceptance rule is unchanged. After an interruption, run the same command again: finished steps and usable
answers are kept. It refuses to start while the service or another session uses the scratch tree. After a run
that failed on a fault it also refuses any other PR until that one gets past it, closes or gets a new head. `session` is not a
backend for the polling bot.

When the precheck rejects functions, the run stops before the review, so that one review also covers what is fixed. If approvals
of an earlier head still carry over, that review comes first. A leak that only the review would find is therefore found
after such a fix; the leak scan itself runs before it. When the review rejects functions, the run stops before the merge. Both print `FIX OR LAND` with each reason,
the files that may be edited and a folder at the PR's head. Then run the same command again with one of these:

- `--fix`, after small problems (a wrong comment, a missing label, a naming slip) were corrected in that folder, uncommitted. It
  compiles the edited units, pushes one commit to the contributor's branch and goes on with the new head: both hosts compare
  everything again, and a fresh reviewer judges every function that has no approval yet. The contributor stays the author; the squash commit
  names the operator as co-author and says which functions the fix was for, and the contributor keeps the credit for
  them. The leak scan reads the commit before it is pushed. When main's tools or workflows changed since the branch
  started, main is merged into it right after the fix, so CI does not judge the fix by older rules. For the same reason
  a hash run that failed without a result under older rules is not repeated, by the polling bot either: main is merged first.
- `--land`, to leave the listed functions out and go on. If the review then rejects others, the run stops and offers again. Real rework belongs to the author.

A PR gets one fix, before or after the review. A fix that would break a header rule is not pushed. One exception: a fix already pushed that broke a
header rule is corrected once; `--fix` names the folder, and the next `--fix` pushes it. Whoever makes it never answers the review that follows. The approvals that carry over are limited by
[verification.md](verification.md#small-fixes-from-a-session). Without maintainer edits on the branch nothing is offered.

### Reviews left by a polling bot while Codex is out

When Codex is paused (credits, limits, login) or runs out of time, the bot keeps the review prompt in
`.local/pr-bot/session`, logs that the PR is waiting for a reviewer and goes on with other PRs. Nothing else is
started. `python3 tools/pr_bot_service.py --config FILE session`, without a number, may run beside the bot: it lists the
prompts still wanted, each with its answer file, model and a folder at the PR's head, and removes those of PRs that
moved on. Have each answered by a fresh reviewer subagent, with the brief above. The bot uses a valid answer on its next
pass, under the same checks as in a session run; without one it asks Codex again when the pause is over.
`status` shows how many prompts have no answer.

### Your own PRs

A bot ignores PRs opened by the account it runs under; another maintainer's bot takes them. Set `SR_BOT_OWN_PRS=1` in
`[extra_env]` to let it take them, for example in a repository with one bot.

### Early check

Beside its slots the bot has one that is always open and looks at the PRs still waiting for a slot, one at a time and
once per pushed head, plus once when main moves into a conflict with it. It checks what needs no compare and no review: conflicts with main, the linked claim, the
self-review, files out of scope, functions already on main, the limits per PR, and the header, lint and note rules. A PR
without a finding is left alone and waits for its slot. On a finding the bot takes the claim, repairs the PR or posts its
usual comment, and gives the claim back. The comment is the ordinary status comment, so the other bots read it too and do
not repeat the check. It does not look at failed CI jobs, nor at the source of a PR whose target rows the bot still has to
publish; a normal slot does. A PR first held for its self-review is not looked at again when the review arrives: its
source problems wait for a normal slot, unless the author pushes. A repair here may compile, beside the normal workers.

An early comment is an ordinary hold or rejection, so the 24 hours to fix it start then, also when no slot would have
reached the PR for hours. While a fault keeps other PRs from starting, no early check starts either. A GitHub failure in
an early check backs off the whole bot, as in any slot.

### Status board

Every running bot keeps one comment on [the board issue](https://github.com/Mudcrab-Team/skyrim_decomp/issues/3534)
with the revision it runs, the one it approved last, what it is doing about updates and why the last update failed.
It posts when something changes and at least every 15 minutes. Give each bot a name with `SR_BOT_NAME` in
`[extra_env]` (letters, digits, `-` and `_`); without one it is `bot-` plus a random ID kept in
`.local/pr-bot/bot-status.json`. Do not copy that file to another host: two bots would share one comment.

Once an hour the comment also says where the last hour went: how often each step ran and for how long, the PRs in work
and their step, the number and length of the AI review calls, the errors of review calls that failed, how long the
computer slept, and the machine's load and free memory. "Writing the result" is split into its parts: the wait for the
PR's turn to merge, building the commit for main, adding the records, pushing, and the comment. "Building the commit again" counts the pushes that lost a race to another one, and "keeping
merges waiting" is the time other work of the bot had the turn, whether or not a merge was waiting. The comment's edit
history keeps the earlier hours, so a slow bot can be looked into without its log. A restart takes a last summary, which
stays up until the next one is due an hour later. The comment also says how the run before this one
ended: the reason the bot gave, or, if it could give none, when it was last alive and whether the computer was
restarted since. On Windows, stopping the service ends the bot without a reason. Errors are shown with paths and tokens
censored. On a PR, the bot's status comment says which step it is on and for how long. The line appears after a minute of work, is renewed about every 10 minutes and
goes away with the result.

An account with write access can comment `/update`, or `/update NAME` for one bot. The bot drops the retry delay of a
failed update, checks that the newest `origin/main` starts as usual, waits at most an hour for running PRs (never cutting a merge
or a push to main), restarts, and then writes the revision it runs in its comment. The command cannot name a revision
or skip that check. A bot held with `SR_BOT_WATCH_MAIN=0`, or one that neither watches `main` nor restarts by itself (a
bare `--poll`), answers that it cannot, and keeps running. Write each command as a new comment: bots ignore edited
ones, because an edit may be someone else's. In Git Bash use `gh issue comment --body-file`, since `--body /update`
is turned into a Windows path there.

The posts come from the poll loop, so a hung or stopped bot goes quiet and cannot read `/update`: restart it on its
host with `pr_bot_service.py stop` and `start`. An hourly GitHub job (`.github/workflows/bot-status.yml`) names bots
that have been quiet for 3 hours or have lacked a `tools/` change for 12. It drops a bot that has been quiet for 7
days, and deletes `/update` comments that are more than a day old; a bot's own comment names the last command it took
and what came of it. `SR_BOT_BOARD=0` keeps a bot off the board. `python3 tools/bot_status.py check` prints the same report.

When the poll loop starts no new turn, or a status update does not finish, for about 10 minutes beyond any wait the
loop meant to make, a watchdog thread writes two stack snapshots of all threads to the bot's log, a minute apart, and
posts one line on the board issue; it stops and restarts nothing.
The bot does nothing while its host sleeps. On Windows and macOS it asks the system not to sleep when idle for as long
as it runs, also on battery; the screen may still turn off. `SR_BOT_KEEP_AWAKE=0` in `[extra_env]` leaves the system's
own sleep settings in charge. A sleep that somebody starts, such as closing a laptop's lid, still stops the bot, and on
Linux the host's own settings decide. The hourly lines in the bot's comment say how often and how long the computer was
asleep or the bot frozen; the times of the steps can include it.

### Merged functions without a record

A merge and its records are two steps when the bot could not write both in one commit, and the second one can fail.
Every six hours a GitHub job (`.github/workflows/unrecorded-merges.yml`, `python3 tools/unrecorded_merges.py`) lists on
the board issue the functions that were merged more than six hours ago, have a published target, are not `matched`, and
were not refused with a reason. "Accepted" counts those that the bot's merge commit names as accepted; the others were
merged without an accepted result, so they may still fail the compare or the review. A PR that was not listed before
gets a new comment; anything else edits the comment. The bot retries a failed record step for 14 days and writes the error on the PR, so
look there first. If nothing happens, the author of the functions offers them again:

1. Open a PR that changes only a comment in each unit's `.cpp`, for example a line that no longer follows the contributor
   card. Leave the `// 0x<rva> <Name>` lines as they are. Editing only the `.h` does not get the unit compiled.
2. It needs no self-review. The `hash` job still compiles the units, because their functions have no record, and the bot
   compares, reviews and records them as usual.

The records credit the author of that PR and whoever wrote the functions (`tools/original_authors.py`). Ask the
contributor before you offer their functions.

An accepted function is also recorded again when a PR changes a header its unit includes. The new record keeps everyone
the old one credited. The PR's author is added only if the function's own code changed, or if the bot could not tell.

The service logs to `.local/pr-bot/service.log`. The `status` command reports
whether the service is loaded and running, the most recently recorded sticky
edit and the last log line.

For a handover, finish the current work or stop the service before releasing
your claims as described in [the watcher runbook](watcher.md#running-the-bot-as-any-maintainer).
Use `python3.13 tools/pr_bot_service.py stop` and `python3.13 tools/pr_claims.py release --mine`
on macOS or Linux. Use the same scripts with `py -3.13` in PowerShell. Use
`start` to resume with the same service config.
Use `python3.13 tools/pr_bot_service.py uninstall` on macOS or Linux, or
`py -3.13 tools/pr_bot_service.py uninstall` in PowerShell, to stop and unregister
the service. The reviewer and [self-review rules](../AGENTS.md#self-review-before-any-review)
apply to work handled by a service.
