# Contributor playbook

What earlier contributors and their agents learned while landing tens of thousands of functions:
where the cost goes, where the volume is, what review rejects and which mistakes to skip.
[go.md](go.md) is the route; this page is the reasoning behind it. Each lesson says why, so you can
judge a case it does not cover. Numbers are measured on real batches in December 2026; treat them
as orders of magnitude.

## Where the cost goes

| Step | Cost | What keeps it low |
| --- | --- | --- |
| Claim issue | one GitHub issue and a refetch of the claim listing for every contributor | one issue per batch, never per function |
| Hand-matching | minutes to hours per function | hand-match one function per shape, produce the rest |
| Self-review reading, new self-contained units | about 2 to 3 thousand tokens per function, usually one pass | prefer families that add new units |
| Self-review reading, edits to units already on `main` | about 3 to 9 thousand tokens per function, often 3 or 4 passes | the reviewer judges the whole old unit, debt included |
| Self-review subagent | about 100 to 150 thousand tokens per shard of about 150 functions | check mechanically first; reread only the shards that changed |
| Shared header edit | every accepted function that includes it is recompiled and rechecked | leave such functions out, or budget for it |
| A push | a CI run and a bot pass | fix locally, push a finished batch once |
| A not-ready review round | a full fresh review | catch with checks and scripts what a script can catch |

Rules of thumb that follow:

- **Scripts before reviewers.** Every finding a script could catch (a label typo, a missing
  exposure word, a byte array) costs a full review round when a reviewer finds it instead. When a
  reviewer does find one, add a check to your own script so the next batch cannot repeat it.
- **Every problem gets a process fix.** When a batch fails a check, a review or the bot, fix the
  units **and** the generator, template or check that made them, in the same run. Otherwise the next
  batch fails the same way.
- **Long runs write a log.** Run anything over a minute with unbuffered output to a file and read
  the file (`PYTHONUNBUFFERED=1 cmd > log 2>&1`); a pipe through `tail` shows nothing until it exits,
  and a silent log then means a crash or hang. Script your own long loops to print one line per step.
- **One worktree per agent, reused.** A worktree is about 1.2 GB; one per batch or per review round
  filled one contributor's disk to 40 GB. Switch branches in the one you have.
- **Edit files with your editor tool, not shell substitution.** `sed -i` and inline scripts in
  heredocs turned `\n` into real line breaks and `\b` into a backspace in source files, repeatedly.
  Bulk edits go in a script file you run; parse-check the result.

## Where the volume is

In rough order of functions landed per hour:

1. **Existing generators** ([generators.md](generators.md)): run with `--compare`, ship what passes.
2. **Strict twins** (`tools/twins/twins.py`): unmatched functions with the same instructions as a
   matched one. A batch of 105 strict twins merged in December 2026 with none rejected; do not
   filter them more strictly than the bot does. Ship what passes `compare`.
3. **Shape families you generate yourself.** Group open functions by instruction outline with
   addresses and immediates masked; a group of 10 or more is a family. Hand-match one member, turn
   it into a template, write each member's unit from it, compare all. One hand match plus a
   generator has given 20 to 90 functions in 15 to 60 minutes, again and again.
4. **Tiny functions translated mechanically.** Straight-line functions of up to about 48 bytes
   (moves between arguments, fields and globals, a tail call, one compare and branch) translate to
   C++ almost one instruction at a time. A translator covering a few dozen operand patterns has
   produced 70 to 290 functions per batch, with 50 to 80 percent of the translated units matching. Refuse
   anything outside the patterns you trust rather than guessing.
5. **Havok code under the other compiler.** Large Havok families that look like already matched
   generator families often match once the unit names the `msvc-19.00.23918` recipe. Some (plain
   `X::Create`) match under the default compiler instead: try both before deciding.
6. **Hand-matching single large functions.** Worth it for a function that unblocks many callers
   (`next` ranks these), not as a default.

Finding families:

- `next --class REGEX --count 200` lists a class's open functions; template classes match by prefix.
- `./sr facts 0x<rva>` and `start` print CrashLogger names, prototypes and layouts. Same-named
  functions across classes (`X::Create`, `X::~X`, `X::GetType`) are often one shape.
- `./sr callers 0x<rva>` lists the functions that call or jump to a function directly, read from your own image.
  Calls through a vtable or another pointer are not found.
- Group your candidates by the callee they call and by outline. A family whose callees differ by
  member is still one family if your template varies the callee.
- Before claiming, check which classes have a plain own header (`reconstruction/**/X.h`). A family
  that only adds files is cheap; one that must extend those headers pays for the dependents recheck.

## The batch pattern

```
choose family -> claim all candidates (one issue) -> hand-match one per shape
  -> generate the rest -> compare all -> drop what fails -> check, uncommitted
  -> submit (one commit, draft PR) -> self-review (marks it ready) -> trim the claim to what shipped
```

- **Claim before any probing.** Decoding, compiling a probe or a dry run of a generator all come
  after the claim. Choosing and probing a family can take an hour, and anyone can claim it meanwhile.
- **Generate from the claim, not from your list.** `--skip-conflicts` silently leaves out what
  others hold. One batch translated its candidate list and then wrote someone else's function into
  its own claim. Read the RVAs back from the claim issue.
- **Fix the template, not the output.** When members fail, change the generator and regenerate;
  hand-edited output drifts from its siblings and the reviewer reads them as different shapes.
- **Referents per address.** The CI hash masks call and data targets, so a generated unit can pass
  it while calling the wrong function or naming the wrong element type. A generator that infers a
  callee or a type from the shape alone must check it for each member (the CrashLogger name, or the
  callee's own size and shape). `compare` checks relocations; the CI hash does not. Even a local
  pass can hide a wrong owner: check the immediate call target and the class that really implements
  a virtual (its base call), not only a database alias.
- **One helper name, one target.** A declared helper binds to one address. Two callees that look
  alike but sit at different addresses need two names.
- **Failure transfers too.** When the representative stops on a wall, a peer of the same shape
  usually stops on the same one: confirm with one compare, then stop, rather than spending a second
  budget on hypotheses that already failed.
- **Duplicate instances.** The same template instance can sit at several addresses. Say so in each
  unit (list the copies) and mark the binding a guess.
- **Stop rule.** 3 scored compares with no new best, or 5 minutes, then give it back with a
  give-up record. A register-only difference is a wall more often than not: one short sweep of
  honest spellings, then release. Permutation searches rarely close those; a source change found by
  reading does.

## Matching faster and better

**Before the first compare** (each costs seconds and often saves several rounds):

- Run `./sr facts 0x<rva>`: the CrashLogger prototype gives the signature and the real type of `this`,
  and the layout header gives field names and offsets. A wrong `this` type or parameter width is the
  most common reason a first draft is far off.
- Look at what `start` prints about siblings. An `EXACT SHAPE` line means the Fallout body can be
  transplanted with `tools/sibling_transplant.py`; otherwise the FNV or FO3 body is still a cheap
  first guess for helper boundaries and argument order (never for offsets).
- Read the top of the [matching cookbook](matching-cookbook.md)'s ranked table: about ten rules close
  most near-misses. Then the `docs/cookbook-notes/` files for your class, and
  `python3 tools/giveup.py show 0x<rva>` for what earlier drafters tried.
- `./sr sheet 0x<rva>` says when a function is a compiler-made static initializer or teardown, which
  you never write by hand ([card](contributor-card.md#static-initialisers-and-teardowns)).

**Reading `compare`:**

- Name the metric. Aligned matching bytes is the score; a candidate's size is not. A four-byte size
  gap has hidden a larger encoding difference, so closeness in size proves nothing. Keep what the
  tool measured, what you infer from it and what you will test next apart, in notes and give-ups.
- Keep the best source of each function separately from the latest attempt, so a stop can restore it.
- A compile, include or binding failure is not a score. Fix it before changing any code; an
  `UNBOUND` function needs a name or signature hint on its header line, not new code.
- Read `first_mismatch` and `hint`, and change one thing per compare, so you know what moved the score.
- `MATCH (under <flags>)` means the unit needs another recipe line, not other code: float code with a
  parity branch or a double round trip wants `o2-fpfast`; a function with no exception frame may want
  `o2-noeh`. Havok code may need the `msvc-19.00.23918` recipes; try both compilers.
- Exception data and relocations count. The CI hash ignores them, `compare` and the bot do not.

**Spellings that closed whole families** (each a hypothesis, `compare` decides):

- Write assignments in the order the target stores them; a tail jump is `return Callee(...);`.
- `new X()` value-initializes and zeroes members; when the target only runs the constructor, write
  `new X`. A plain `new T` keeps a null test; when the target has none, the class's own allocation
  followed by placement new usually reproduces it.
- An inline `noexcept` function that makes calls adds a terminate state to the exception data. When
  the target has none, the helper is not `noexcept`; when it has one, keep `noexcept` with a
  `// noexcept:` comment naming that state.
- A bit tested by shift and test is a small by-value helper,
  `bool Flag(std::uint32_t v) const { return (v >> N) & 1; }`, not a mask expression.
- Copy and move order often comes out right from `= default` special members, not hand-written ones.
- A set-on-condition followed by a test wants a `bool` local; a guarded block with one exit wants
  `bool result = false; if (...) { ... } return result;`.
- A local reference to a member (`auto& items = this->items;`) changes which object a loop keeps in a
  register; a class-type local fixed several pure register swaps (cookbook rules 12 and 71).
- A vtable slot 0 destructor is the deleting destructor (`??_G` or `??_E`), not `??1`.
- Template instances: one explicit instantiation per unit of a shared body in the class's header, and
  each `// CI hash:` line inside the file's first 8192 characters.

**Search the cookbook before spending attempts on a residue.** Once a draft is close, describe the
remaining difference in a few words (a register swap, a store order, an extra null test) and search
the cookbook and `docs/cookbook-notes/` for it. One batch spent attempts on a residue whose fix the
cookbook already held; with it applied, all 134 members passed.

**Diagnose before tweaking.** When three compares have not moved the score, classify the difference
with the `wall-identifier` skill (inline or call set, control flow, register and schedule, or a
masked referent) and use the lever for that class. Random spelling changes cost a compare each and
rarely close anything. Register-only residue that no reading closes is a wall: release it.
Permutation searches over about 80 thousand candidates closed none of the register ties we tried.

## Saving usage

Most of an agent's tokens go to reading: docs, listings, units and reviews. Read each thing once per
batch, not once per function.

- **Batch the fixed costs.** Setup, the docs, the claim, the PR cycle, the self-review brief and
  the bot's pass are paid once per PR. Over 100 functions they are noise; over one function they
  are most of the cost.
- **Scripts read listings, agents read exceptions.** For a family, a script that classifies members
  by their instructions and writes their units costs almost nothing per member. An agent reading a
  listing per function costs thousands of tokens each. Hand-read the representative and the members
  the script refuses.
- **Match the model to the job.** The representative hand match and wall diagnosis deserve your
  strongest model; drafting from a worked example and the self-review read do not (`start --profile
  cheap`, the default, gives the small card for Haiku-class drafters; `full` the full card). Subagents and extra sessions
  share one usage limit, so running more of them at once buys no extra budget.
- **Self-contained briefs.** Give each subagent the RVAs, the files it may touch, the representative
  unit and the rules that matter, and tell it not to search the whole tree. Most of a subagent's cost
  is orientation it repeats if the brief does not provide it.
- **Cheap self-reviews.** Run every mechanical check first. Split by whole units at about 150
  functions per reviewer. Name the template groups so the reviewer reads one member per group in full
  and compares the others against it (one batch of 91 generated units took about 84 thousand tokens
  this way; measure it on your own family before budgeting around it). A
  fix round re-reviews only the shards whose files changed; a commit that only removes units needs no
  new review at all.
- **Do not rerun what did not change.** Cache passing compares by the unit's code with comments
  stripped, so a comment-only edit does not trigger a recompare. Read a long run's log instead of
  rerunning it.
- **Watch your limit.** Check your usage before each expensive step (a review shard is about
  100 to 150 thousand tokens) and stop at a clean point. A subagent cut off by the limit is resumed
  with its context, not restarted from scratch.
- **Cheap GitHub reads.** `gh pr view --json files` stops at 100 files and `gh pr diff` fails on PRs
  over 300 files; fetch `refs/pull/<N>/head` and use `git diff`. `./sr` caches the claim and open-PR
  listings for a few minutes; do not refetch them in a loop. `gh run view --log` waits for the whole
  run, but a failed test shard's first eight failed tests are `::error` annotations with their id and
  exception line, and a ninth names the rest (GitHub keeps 10 error annotations per step): read
  `gh api repos/Mudcrab-Team/skyrim_decomp/check-runs/<job id>/annotations` first, and fetch the log
  once after the run completes instead of polling it.
- **Act, then measure.** For cleanups, act on what you know and ask once; long size or history scans
  before acting have cost a fifth of a usage window.
- **Give up early.** The stop rule exists for usage as much as for time: a wall costs as much on its
  tenth compare as on its first, and the next family is waiting.
- **Measure the batch, not the activity.** For each family record time to the first local pass,
  compares and tokens per accepted function, how often the person had to step in, and addresses left
  claimed, counting the members you deferred or gave up. That is what tells you whether a route paid.
- **Do not wait on review.** The bot and reviewers work on their own time. While a PR waits, start
  the next family and check the PR at natural breaks (`./sr feedback`).
- **A thin queue is not the end.** When `next` offers little, widen the search (another class,
  name pattern, size band or shape) before concluding there is no work.

## What review rejects

The bot's review and a good self-review reject these. Each has an honest fix; none is fixed by
explaining it away in a comment.

**Types and layout**

- An accessed field hidden in a byte array or filler, a class that is one field plus a big array,
  or a type whose only member is an array. Declare each accessed field at its offset; name unknown
  regions `unkNN`.
- A vtable set-up written as a plain pointer store into the object. Model the class as polymorphic.
- A type declared differently from its own header `X.h`, or from another unit of the same PR (R1).
  Include the header; extend it if you must.
- A virtual declared at the wrong slot (R13). Declare the slots in between, or drop the slot claim.
- A `static_assert` size that contradicts the CrashLogger layout without a note that the type is a
  partial view (`STANDIN`).

**Code that steers the compiler**

- `noinline`, `__assume`, `volatile`, intrinsics or `#pragma` used only because they change the
  bytes (R38). A `noexcept` helper is allowed only with a `// noexcept:` comment that names the
  terminate state in the target's exception data.
- A constructor or helper that exists only to change code generation (one taking its owner to reach
  a member). Try defaulted special members (`= default`) first.
- A loop that null-tests its own iterator (R41, refused at intake), or a one-element byte array
  indexed by a variable. Use the class's own placement new or an inline helper that destroys one
  element, or type the storage by element.

**Values**

- Float constants stored into integer fields as raw bits (1.0 written as its integer bit pattern).
  Type the field `float` and write the literal.
- String literals copied from the game, or placeholder text. Declare an `extern const char` for the
  referent instead.

**Labels and provenance**

- A label line's names part must be identifiers only (`// Foo::Bar: GUESS(low); note`), never
  English. One origin label per class across all units of the PR.
- `Source exposure` must follow includes: a unit that includes a header with community declarations
  is `mixed`.
- A body adapted from a sibling decompilation needs its `SIBLING(...)` label and `Sibling source:`
  line, and `Code origin` must not say "original". A twin stamped from a matched unit inherits the
  matched unit's sources.
- A partial view of an engine class is marked `STANDIN`, so it does not read as a full declaration.

**Comments**

- No instruction-level description of the target (registers, stack offsets, unwind states, byte
  counts) in units, notes or PR text. Say the kind of difference in words.
- `// NOTE: original` only for a quirk the compared bytes actually exercise; otherwise a lowercase
  `guess:` with the reason.
- No model, tool or host names, paths or e-mail addresses in comments (R40).

**Leftovers**

- Inline definitions nothing calls (a constructor or flag helper kept from an earlier attempt).
  Remove them.
- A label that names a placeholder instead of a symbol really borrowed from the source it credits.

**Run the intake checks early.** The compiler accepts includes and character escapes that intake
refuses. Run `lint_reconstruction.py`, the code-rule list and `submit --dry-run` on the exact new
files, new shared headers included, before the final compares, not after.

**The self-review itself**

- Advisory findings that name a plausibility ground (a stand-in, a steering construct, a guessed
  class binding) were rejected by the bot in practice. Fix them before opening.
- `self-review --post` accepts only the exact format: the brief's `·` separator (U+00B7), each check
  line as a bare count or `none found`, and Coverage lines exactly as the brief lists them. Shell
  here-strings (PowerShell's in particular) can mangle the `·`; write the result file with your editor
  tool, and trim a reviewer's extra prose before posting.

The full rows are in [code-rules.md](code-rules.md) and [contributor-lessons.md](contributor-lessons.md).

## Working with the bot

- It keeps **one** comment per PR, starting with `<!-- pr-bot -->`, and rewrites it in place on each
  pass. `./sr feedback` reads it for you. Assign-then-unassign events in the timeline are its working
  lock, not a verdict.
- It skips draft PRs. `submit` opens yours as a draft and `self-review --post` marks it ready once
  the result is `ready`, so the bot never sees it without one. A PR you open by hand: open it as a
  draft too. CI does not compile a draft: the CI hash runs when the PR is marked ready, so your
  local `compare` is the only byte check until then. Mark it ready once, after the review is posted.
- Its "merged and recorded" list also names functions it re-verified because your PR touched a
  header they include. Count your own functions from your units' address lines.
- After you merge `main` into the branch, your self-review is stale until a ready one names the new
  head.
- A `// CI hash:` line counts only when it sits wholly inside the first 8192 characters of the
  file. Split a unit that would push one past it.
- A PR that edits a unit whose accepted functions already fail the second host is blocked as a
  whole. Put new functions in a new unit instead.
- The PR's Bottlenecks section is for what other contributors would also hit (project tools, CI, the
  bot, docs). Your own scripts and slips stay out of it. If you can fix one, send a separate PR
  ([Fix a tool](contributing-agent.md#fix-a-tool)).

## Mistakes already made for you

| Mistake | What it cost | Do instead |
| --- | --- | --- |
| One claim issue per function | hundreds of issues a week, a full PR cycle per function | one claim per family |
| `claim ...; start ...` on one line | `start` ran after a failed claim | check the claim's exit code (`&&`), then start |
| Working and submitting on `main` (`start --no-branch`) | local `main` diverged from upstream after the merge | a feature branch from current `main` first |
| Pushing follow-ups to a PR under review | the PR merged mid-push; the follow-up needed its own PR | freeze the branch once it is in review |
| Assuming merged PRs close their claims | claims left open after the merge | `./sr claim --trim <issue> --list shipped.txt` once the PR is open |
| Probing before claiming | an hour of work on functions anyone could claim meanwhile | claim first |
| Generating from the candidate list | another contributor's function in our PR | generate from the claim issue |
| Pushing each fix round | a CI run and bot pass per round, reviews stale | one commit, push once |
| Opening the PR before the self-review | the bot answered "self-review missing" at once | draft until the review is posted |
| Reworking units inside a reviewed PR | a 30-unit re-review for 3 changed units | remove them, ship fixes next batch |
| Trusting the CI hash alone | dozens of units refused on the second host (exception data) | `compare` every function |
| Stricter filters than the bot's | good twin matches thrown away | measure against what the bot rejects |
| Reading data from a stale checkout | a progress count off by several thousand | fetch, and work on current `main` |
| `git rm --cached <dir>` then deleting "untracked" files | 925 source files deleted from disk | delete by an explicit file list |
| Hours of hand-tuning one near-miss | a whole session for a handful of functions | stop rule, then the next family |
| Editing shared headers without measuring | a recheck that hung for 30 minutes | estimate the dependents first, or leave them out |
| Inventing PR size caps | needless extra PR cycles | only the 256 limit |
