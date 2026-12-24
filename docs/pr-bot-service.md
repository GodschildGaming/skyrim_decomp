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

A bot works on up to three PRs at a time. The third starts only while the machine has room: at most twice as much load as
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
keeps it alive and throttles restarts. [LaunchAgent documentation](https://developer.apple.com/library/archive/documentation/MacOSX/Conceptual/BPSystemStartup/Chapters/CreatingLaunchdJobs.html)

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
`SR_REVIEW_MODEL` (for example `gemini-4-neon-high` with `agy`; any model used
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
content, reports, charts or inventory data since the pinned revision, and tests
any bot/tooling/policy change in a disposable worktree before updating its
approved revision pin.
The replay looks for up to ten recently updated PRs of at most 40 changed files, plus open heads of
that size with a saved bot error, and ends once the new version did real work on three of them. Change
`dry_run_sample` to adjust the ten. If no small PR tested anything, it goes on with the smallest
of the larger ones until one does. The replay refuses
GitHub writes and paid work. It skips a PR whose head moved, that has to wait, or
whose `gh` call hit a rate limit, 5xx, network error or timeout. Any other error
fails it, as does a replay that skipped every PR. A failed update keeps the previous
approved revision.

Each time the bot starts polling (after a deploy, and at its hourly restart), it also spends up to five
minutes fetching any public source clone under `.local/sources` that is missing or not at the revision the running code pins (the community headers and the public decompilations). A new source or a
moved pin therefore needs no one at the host. A failed download is logged as `sources: NOT refreshed`, does not stop
the bot, and is tried again at a later restart. On a connection too slow for that limit, run
`python3 tools/contrib.py setup --yes` once by hand; it has no limit. A source that `.local/verifier/config.json` reads from another folder
is left alone, and so is the anonymous sibling, which stays a manual step. Set `SR_BOT_FETCH_SOURCES=0` in
`[extra_env]` to turn this off.

One replay may take 300 seconds. To change that limit, set `SR_BOT_DRY_RUN_TIMEOUT`
to a positive number of seconds in `[extra_env]`. It applies to the replay at startup
and to the replays the running bot makes. The heads with a saved bot error run first.
Once half of the limit is gone, one PR with real work is enough. Skipped, conflicting and already settled PRs do not
count. If a PR failed, the replay fails whatever the others did. A replay that reaches the limit is stopped and counts as failed.
Versions from before this limit replay far more, so going back to one needs `SR_BOT_DRY_RUN_TIMEOUT = "3600"`.

While it runs, a bot that has a pin file and a source checkout (`SR_BOT_SRC`, set by the service) also looks at
`origin/main` every minute, whatever its command line says: the service wrapper runs from the operator's checkout
and can be older than the bot it starts, so it cannot be what enables the watch. If the watch cannot run the
log says `poll: NOT watching origin/main`, and an unreadable `origin/main` is logged once. A new
head is replayed in the background and then pinned; the poll loop sees the pin change within a tick,
takes no new PR, lets the running PRs finish and exits, and the service restarts it on the new revision.
A merged bot fix therefore reaches the live bot in about two minutes when it is idle (one poll interval,
the 30-second restart delay and startup), not at the next hourly restart. A head whose replay failed is not
replayed again until `origin/main` moves, except that a head whose replay skipped every PR is replayed again
after 10 minutes. The log says `auto-deploy: pinned ...`, `a new revision is pinned`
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
cause. A failed call is classified from its own message (rate limit, secondary limit, 5xx, network, timeout, auth,
client error) and the shared backoff follows the cause: seconds for a blip, minutes for an abuse limit, the reset
time for an exhausted quota. A held self-review is looked at again only when its PR changes.

When Codex reports an account or capacity failure (out of credits, rate limit, expired login), or its binary is missing,
its reviews stop for 30 minutes and the PRs that need one wait. No other reviewer stands in. A timeout makes only
that PR wait. The `agy` backend has no pause.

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
waiting. The acceptance rule is unchanged. After an interruption, run the same command again: finished steps and usable
answers are kept. It refuses to start while the service or another session uses the scratch tree. `session` is not a
backend for the polling bot.

### Your own PRs

A bot ignores PRs opened by the account it runs under; another maintainer's bot takes them. Set `SR_BOT_OWN_PRS=1` in
`[extra_env]` to let it take them, for example in a repository with one bot.

### Status board

Every running bot keeps one comment on [the board issue](https://github.com/Mudcrab-Team/skyrim_decomp/issues/3534)
with the revision it runs, the one it approved last, what it is doing about updates and why the last update failed.
It posts when something changes and at least every 15 minutes. Give each bot a name with `SR_BOT_NAME` in
`[extra_env]` (letters, digits, `-` and `_`); without one it is `bot-` plus a random ID kept in
`.local/pr-bot/bot-status.json`. Do not copy that file to another host: two bots would share one comment.

Once an hour the comment also says where the last hour went: how often each step ran and for how long, the PRs in work
and their step, the number and length of the AI review calls, and the machine's load and free memory. "Writing the
result" is split into its parts: the wait for the PR's turn to merge, building the commit for main, adding the records,
pushing, and the comment. "Building the commit again" counts the pushes that lost a race to another one, and "keeping
merges waiting" is the time other work of the bot had the turn, whether or not a merge was waiting. The comment's edit
history keeps the earlier hours, so a slow bot can be looked into without its log. A restart takes a last summary, which
stays up until the next one is due an hour later. On a PR, the bot's status comment
says which step it is on and for how long. The line appears after a minute of work, is renewed about every 10 minutes and
goes away with the result.

An account with write access can comment `/update`, or `/update NAME` for one bot. The bot drops the retry delay of a
failed update, replays the newest `origin/main` as usual, waits at most an hour for running PRs (never cutting a merge
or a push to main), restarts, and then writes the revision it runs in its comment. The command cannot name a revision
or skip the replay. A bot held with `SR_BOT_WATCH_MAIN=0`, or one that neither watches `main` nor restarts by itself (a
bare `--poll`), answers that it cannot, and keeps running. Write each command as a new comment: bots ignore edited
ones, because an edit may be someone else's. In Git Bash use `gh issue comment --body-file`, since `--body /update`
is turned into a Windows path there.

The posts come from the poll loop, so a hung or stopped bot goes quiet and cannot read `/update`: restart it on its
host with `pr_bot_service.py stop` and `start`. An hourly GitHub job (`.github/workflows/bot-status.yml`) names bots
that have been quiet for 3 hours or have lacked a `tools/` change for 12. It drops a bot that has been quiet for 7
days, and deletes `/update` comments that are more than a day old; a bot's own comment names the last command it took
and what came of it. `SR_BOT_BOARD=0` keeps a bot off the board. `python3 tools/bot_status.py check` prints the same report.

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
