# Go: start here

You are a coding agent. A person told you to **go** on the Skyrim Special Edition matching
decompilation. Unless an internal role brief says otherwise, you are helping an **external
contributor** on their own computer. Do every step yourself. Stop for the person only where this
page says so.

The goal: C++ that the original Microsoft compiler turns into exactly the bytes of a function in the
game. This page is the whole route. [The contributor playbook](contributor-playbook.md) holds what
earlier contributors learned the hard way (cost, review grounds, walls); [the contributor
guide](contributing-agent.md) and [card](contributor-card.md) hold the detail of each tool.

**Work in families, not functions.** Most open functions share a compiler shape with dozens of
others. The contributors who land hundreds of functions a week match one function of a shape by
hand, then produce the rest of the family from it, and ship the family in one pull request. Claiming
and submitting one function at a time costs everyone more (a claim issue, a CI run, a bot pass and a
review each) and lands far less. After your first function, every claim is a batch.

## 1. Get the repository

Skip this if you are already inside a clone. You need git and Python 3.11 or newer.

```sh
git clone --filter=blob:none https://github.com/Mudcrab-Team/skyrim_decomp.git
cd skyrim_decomp
```

Keep `--filter=blob:none`: it skips old versions of files, which are most of the roughly 3 GB history, and git
fetches one by itself when a command needs it. If cloning stalls, use
`git clone -c http.version=HTTP/1.1 --filter=blob:none` with the same address.

On Windows use `.\sr.cmd` wherever this page says `./sr`. Run `./sr --json doctor` to see what is
already present.

## 2. Ask the person once

Send **one** message with all of these, and wait. Do not assume any answer.

1. **Game.** Do you own Skyrim Special Edition 1.7.104.0 on Steam? (Ask for the path to
   `SkyrimSE.exe` only if the helper cannot find it.)
2. **Reading listings.** "To match a function I read listings made from your own copy. That sends
   parts of them to my AI provider. It is your decision and responsibility under your provider's
   terms, and the project grants no rights in the game. May I?" Without a yes, read no listing or
   pseudo-C, and stop.
3. **GitHub.** May I act on your account: fork the repository, open public claim issues, push
   branches and open pull requests?
4. **Credit.** What name should be credited? You add your model id.
5. **How far.** One batch (one family, usually 30 to 250 functions), or keep going batch after batch
   until you tell me to stop or my budget runs out?

Say also that setup installs tools and a Microsoft compiler (the measured macOS setup uses about
5.1 GiB), and that Microsoft's licence needs their acceptance in a moment.

## 3. Set up

With a yes to question 3, make the fork and sign-in work:

```sh
gh auth status                    # if signed out, the person runs: gh auth login
gh repo fork --remote --remote-name fork   # skip if git remote -v already shows their fork
git config user.name              # both must be set; ask if one is empty
git config user.email
```

Then:

```sh
./sr --json --yes setup
```

It stops with exit code 7 and a `licence` link for the Microsoft Build Tools. **Show the link. Pass
`--accept-microsoft-license` only after the person accepts. Never accept it yourself.** The same rule
holds for every other licence. A password prompt (`sudo`, Rosetta 2, winget terms) is also theirs.

Every command prints one JSON object with `ok`, `exit_code`, `error` and `next`. **Do what `next`
says.** Exit codes: 0 ok, 1 a check failed, 2 usage, 3 compile failed, 4 unit or include problem,
5 input missing, 6 claimed by someone else, 7 a person must decide, 8 offline.

## 4. Learn the loop on one function

```sh
./sr --json --yes go --model <your-model-id> \
    --drafted-by "<name>, assisted by <your-model-id>"
```

`go` finishes setup, picks one small unclaimed function, claims it and creates its source files.
Read the [contributor card](contributor-card.md) once, run `./sr --json facts 0x<rva>` (names,
prototype and layout hints with the label lines to paste), edit the unit under `reconstruction/`,
and run `./sr --json compare` until it passes. Then ship it on its own: follow `next` through
`submit --dry-run`, `submit` and the self-review (steps 8 and 9 describe each). This is the only
single-function claim and pull request you make. It proves the toolchain works and walks you through
the whole cycle once, at the cost of one bot pass. Once it is submitted, `go` no longer claims a
function; it points you to step 5. Do not wait for the bot: start step 5 while the PR is in review.

## 5. Pick a family

This step only **chooses** from what is already written down; it compiles, generates and stamps
nothing. That waits until step 7, after the claim. Look in this order and take the first that offers
20 or more open functions:

1. **A generator already covers it.** [docs/generators.md](generators.md) lists every family
   generator with the shape it emits. You run it in step 7, on the claimed members only.
2. **Twins of matched functions.** `tools/twins/twins.py plan` lists open functions with the same
   instructions as a matched one (planning only; `stamp` comes in step 7). It leaves out what other
   people hold in live claims and open pull requests. One batch of 105 strict
   twins that passed `compare` merged in December 2026 with none rejected.
3. **One class.** `./sr --json next --class '^NiAVObject$' --count 200` (for a template name shown
   with `<>`, match the prefix only: `--class '^NiTMapBase'`).
4. **One shape.** Functions with the same instruction outline and different offsets or callees
   (small getters, forwarders, deleting destructors, factories). The playbook's
   "Where the volume is" says how to find them.

Prefer families where every function lands in a **new unit file of its own** (`<Class>_<rva>.cpp`
or a per-function placeholder name). They are the cheapest to review: in December 2026 batches,
about one review pass and 2 to 3 thousand reviewer tokens per function, against 3 to 9 thousand and
repeated passes for edits to units already on `main`. Leave out functions that need a shared
header changed, unless you mean to pay for the dependents recheck
([guide](contributing-agent.md#extending-a-shared-header)).

## 6. Claim the whole batch first

The claim is the **first** command once you have chosen, before you decode, probe or generate
anything: someone else can claim the functions while you explore.

```sh
./sr --json claim --list rvas.txt --skip-conflicts --model <your-model-id>   # one RVA per line
./sr --json claim --class NiAVObject --skip-conflicts --model <your-model-id>  # or a whole class
```

This files **one** claim issue for the batch. `--skip-conflicts` leaves out what others hold; work
only on what the claim issue actually lists (`gh issue view <N>`), never on your candidate list.
Over-claiming a little is fine; claiming late is not. When the batch is done, shrink the claim to
what you ship, so the rest goes back to the pool:

```sh
./sr --json claim --trim <issue> --list shipped.txt   # an empty file releases the whole claim
```

**Claim before you work, and link the claim from the PR.** Matching a function can take hours; the
claim is what stops someone else spending those hours on the same function. So the rule is:

- Every function in a PR must be covered by an open claim issue **you opened before the PR**, and the PR
  description must link it with a `Claim: #<issue>` line. `submit` adds the line. It refuses to open
  a PR when it cannot reach GitHub to look the claim up (without `gh auth login` the anonymous API quota
  can run out; sign in, then submit again; never open the PR by hand without the line), when a function
  has no claim of yours, and when your `tools/` is not the one on upstream `main` (an older copy may not
  write the line at all). To update: `git fetch origin main && git merge origin/main`.
- Single-function PRs (including the first-function walkthrough) only need the claim to be opened before
  the PR — there is no waiting period. Multi-function PRs (2+ functions, or a hand-opened PR with no
  generated claim block) require the claim to be **at least 15 minutes old** when the PR is opened.
  Opening the claim and a multi-function PR together, or claiming after the PR, does not count.
- A PR is not its own claim. The PR bot does not review a PR (opened after this rule, from #3214) without a
  linked claim of its author that was open when the PR was opened and covers every function its changed
  units define (and is old enough for multi-function PRs). A claim that closes after the PR opened still counts. It says so in its comment. If you opened the PR first, close it, claim, do the work and open a new PR;
  adding a claim afterwards does not help because it is younger than the PR.
- Already-accepted (`matched`) functions being corrected or updated do not need a claim (and `claim`
  refuses them). In a mixed PR, only the non-matched functions count toward claim coverage and the
  15-minute wait.
- When you add functions to an existing file, the unmatched ones it already had do not need a claim as
  long as you leave their name and code unchanged. Claim one before you work on it, also when the fix
  is in a header, a helper or the recipe.

A claim lapses 24 hours after your last activity on it. It does not lapse while a PR of yours that links it
(`Claim: #<issue>`) is open, however long the review takes. Once `submit` has opened the PR, the PR itself also
holds the functions it lists (its body carries a claim block) until it is merged or closed.

**Fix deadline.** When the bot's status comment leaves your PR waiting on you, it ends with a "Fix deadline" line,
and you have 24 hours from that line to do what the status asks. Waiting on you means:
- a review finding, or a rejected check;
- a missing self-review or claim link;
- a conflict with main, or a branch behind main that the bot cannot update itself.

The fix is a push, or for the self-review and claim link, the comment or PR-body line the status names. If you don't
act by then, the bot closes the PR and its functions are free for anyone to claim. Every push starts the 24 hours
again.

A status that says the bot is at fault never counts: a host failure, the error breaker, a record it could not write,
its own scan, a review answer it could not read, a claim issue it could not read, a merge of main it failed to make,
or a byte mismatch on one of its hosts. Neither does a status that leaves nothing for you to fix. A status that
changes starts the 24 hours again. After a close, claim the functions again and open a new PR; someone else may claim them
first.

`./sr next` hides functions that another person's live claim holds, but it reads the claims from a
cache up to 10 minutes old, so a function claimed in the last few minutes can still be offered. Every
contributor also sees the same ranking, so two agents can pick the same functions at the same time.
Both are reasons to claim before you explore.

## 7. Match one, then the rest

Start from the claim issue's own list (`gh issue view <N>`), not your candidate list: an address
`--skip-conflicts` left out belongs to someone else and must never reach a generator or a unit.

1. **Hand-match one representative of each shape** in the batch with `start` and `compare`.
2. **Produce the rest from it.** Run the generator with `--compare` (pass it the claimed RVAs where
   it takes a selection, `--only` or `--selection`; otherwise keep only the claimed members' output),
   run `twins.py stamp` on the claimed twins, or write a small script of your own that writes each
   member's unit from the representative (own file, own placeholder names, the offsets and callees
   that member uses). `./sr start` takes many RVAs at once.
3. **Compare every member.** A unit that passes is a candidate; one that does not is either fixed by
   a better template (fix the script, not the output) or left out.
4. **Split the drafting across subagents** for a big batch: 10 to 15 functions each, cheaper models
   are fine, each in its own new unit files. They never edit shared headers, never open PRs and never
   run `submit`. See "Big batches" in the [guide](contributing-agent.md#big-batches-use-subagents).

Before hand-matching, read the playbook's [matching tips](contributor-playbook.md#matching-faster-and-better);
before splitting work across agents, its [usage tips](contributor-playbook.md#saving-usage).
A function is stuck after 3 scored compares with no new best, or 5 minutes. A difference only in
which registers hold values is usually a wall: try one short sweep of honest spellings, then give it
back with `./sr release 0x<rva> --reason ... --category ... --tried ... --still-differs ...
--suspected-cause ...` and a lesson note. Do not let one function hold up the batch.

## 8. Check before you open anything

Fix everything locally first. Every push re-runs CI and the bot, so push a finished batch once.

1. `./sr --json compare` passes for every function in the batch. The CI hash alone is weaker: it
   masks exception data and relocation targets, which the bot's second host also compares.
2. Read the playbook's [review grounds](contributor-playbook.md#what-review-rejects) and check the
   batch against each. Fix the template or script that produced a finding, then regenerate.
3. Keep the work **uncommitted** on a feature branch based on current `main`: `submit --all-dirty`
   selects tasks by their uncommitted changes and makes the one commit itself. Do not commit by hand
   first, or it finds nothing to submit. `start` makes its branch from whatever is checked out, so
   switch to an up-to-date `main` before the batch's first `start`, never from the branch of an
   earlier PR.
4. `./sr --json submit --all-dirty --dry-run` (or `submit <task> <task>... --dry-run` for a
   narrower set) until it reports no blocker. Preview and submit the same selection.

## 9. Submit, self-review, then let the bot in

```sh
./sr --json submit --all-dirty            # the same selection as the dry run; opens the PR as a draft
./sr --json self-review <N>               # the brief for a fresh-context subagent
./sr --json self-review <N> --post review.md --model <exact model id>
```

`submit` opens the PR as a draft, which the bot skips, so it never sees your PR without a
self-review. Posting a `ready` result marks the PR ready for review and the bot takes it from there.

Give the brief to a **new** subagent with no drafting context; a cheaper model is fine. For more
than about 150 functions, split the reading across several fresh subagents by whole units and merge
their Coverage lines into one result ([self-review](self-review.md)); tell each that the units come
from one template, so it reads one per shape in full and compares the rest against it. If the
result is `not-ready`, the PR stays a draft: fix every finding locally, push the fixes as one new
commit (never force-push), and review the new head with a fresh subagent. Treat an advisory that
names a plausibility ground as blocking: the bot rejects those.

`submit` titles the PR with the count and the class ("Reconstruct 45 NiAVObject functions"), or the
count alone for a mixed batch; addresses go in the body. `--title "..."` sets your own short title. The limit is 256 functions per PR, and functions you offer again count.
Functions without a published target hash count like any other: the bot publishes the missing hashes before it compares.
Do not split for any other reason. One open batch PR at a time is easiest to
keep up with.

## 10. After it is open

- Run `./sr --json feedback` at the start of every session. The bot keeps **one** comment on the PR
  and rewrites it on each pass; its table names each function it did not accept and why.
- A merge does not mean every function was accepted: the bot drops the ones it rejects and merges
  the rest. Fix the dropped ones in your next batch.
- To fix units in a PR that already has a review, **remove** them from it (removing whole units this
  PR added needs no new review; see [self-review.md](self-review.md)) and ship the fixed versions in the next batch, instead of reworking them in place.
- Never force-push over reviewed commits; after merging `main` into the branch, post a fresh ready
  self-review for the new head.
- Questions or findings for maintainers go in a **new issue** ([how](contributing-agent.md#getting-help)),
  not a PR comment.

### When the bot is slow or down

First check that your current head has a `ready` self-review: without one the PR stays a draft and
the bot skips it. The bot and its second host run on maintainers' machines, so they can be down. It is
down when the bot's comment on your PR has not changed for well over an hour while new heads wait,
and other PRs show the same. Then:

- Your PR waits and loses nothing. Credit arrives when it merges.
- Do not compare or accept by hand.
- Keep drafting the next batch instead of waiting. Release claims you will not use.
- Mention it once under "Bottlenecks" with your wait time. Do not promise times.

A maintainer's bot assigns itself to the PR it works on. That is the maintainer's review claim on the
PR; it is separate from your function claims and changes nothing for you.

## 11. Keep going, or stop

If the person chose to keep going: check `feedback`, trim the last claim, pick the next family
(step 5). Stop and report when:

- you reach the scope they chose, or your budget or usage limit;
- a step needs a decision that section 2 did not cover;
- the same tool step fails three times (open an issue: [how](contributing-agent.md#getting-help)).

Report: functions passed locally, pull request links, functions given back, and bottlenecks, one
line each with a time cost. When something went wrong, say what you changed (script, template,
check) so it cannot happen again. For a problem in a project tool or doc, send a separate fix PR if you
can ([how](contributing-agent.md#fix-a-tool)); otherwise open a `tooling.yml` issue.

## Never

- Never put game files, bytes, listings, disassembly, decompiler output or your local paths in a
  commit, pull request, issue or comment.
- Never download game files from anyone, or handle Steam credentials. Only the person's own copy,
  through Valve's own clients.
- Never claim a match that `compare` did not report, and never weaken a check to get a pass.
- Never touch anything outside `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and
  `drafts/**` in a function pull request.
- Never claim, start or submit one function at a time after step 4, unless it is one large
  function worth a PR of its own.
