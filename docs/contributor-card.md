# Contributor drafting card

Use `./sr` (Windows: `.\sr.cmd`) in your own clone. Your first function: `go --drafted-by
"<person>, assisted by <model>"`, edit the two source files it creates, `compare`, then
`submit --dry-run`, `submit` and the self-review. That is your only single-function PR; after it,
`go` claims nothing and you work a family at a time with one claim and one PR ([go.md](go.md),
steps 5 to 9; [playbook](contributor-playbook.md)).
Open a PR that touches only `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and `drafts/**`; checks run; the bot reviews and merges.

**Claim first.** Every function in a PR needs an open claim issue of yours opened before the PR,
linked as `Claim: #<issue>` in the description (`submit` writes the line and refuses without such a
claim). Single-function PRs (including your first function via `go`) have no waiting period; multi-function
PRs (2+ functions) require the claim to be at least 15 minutes old when the PR opens. A PR is not its own
claim, and a claim made after the PR (or together with a multi-function PR) does not count; the bot holds
such a PR unreviewed.

Follow [Self-review before any review](../AGENTS.md#self-review-before-any-review) and use [the fresh-context brief](self-review.md).

A PR that touches only `findings/*.md` (static research prose: settings, values and rules in words, no bytes,
disassembly or decompiler text) takes the same bot route after a leak scan, the `check` job and one review.
Before drafting, read `docs/cookbook-notes/` for your function's class or cause, and look the shape up in
`docs/generators.md`: a family generator may already emit it. When you add or change a generator, or land 50 or more
functions from one family, add a short family note (shape, why it matches, pitfalls) in `findings/` or as a lesson note.
**Send your lessons.** Next to your functions, send what you learned: a near-miss (what differed, what you tried), a
pass that took four or more compares (the spelling that closed it) or a compiler shape you solved. `./sr lesson <rva>`
writes the template pre-filled from your task; finish every `TODO` (fields, causes and a worked example in
`docs/cookbook-notes/README.md`), then submit it in the same PR. Words and plain C++ only, never bytes or listings;
an RVA and a name are enough. Notes credit you as co-author of the merge commit and are folded into the cookbook at the
next round. `submit` and the bot's comment remind you when a function mismatched and no note is there; tool friction
goes under "Bottlenecks" in the PR description instead.
For a function over about 1,000 bytes, or a first score
under 80 percent, also read `docs/near-tier-lessons.md`.
If a cookbook rule fixed a function, add one header line to its unit, `// Cookbook: 0x<rva> N` (or `N, M`); it does
not count against the header budget, and it feeds the rule ranking at the top of the cookbook.
**Check the sibling x64 hint first.** `./sr start` prints the closest compiled Fallout siblings (needs `./sr setup`
once) and writes them to `sibling_x64.json` in the task folder. An `EXACT SHAPE` line means the body can be
transplanted with `tools/sibling_transplant.py`, which writes the `SIBLING(...)` labels; only `compare` decides.
Stuck or unsure? Open an issue ([Getting help](contributing-agent.md#getting-help)).

Aim for 50 to 200 functions per PR; the bot refuses more than 256, counting functions that are offered
again. One PR per family or class is ideal. A single large function is also a fine PR on its own. Classes can be mixed. Within
the cap, fewer and bigger PRs help most: each PR costs a full verification and merge cycle. Thank you, don't be shy.
`submit <task> <task>...` (or
`submit --all-dirty`) puts several tasks' units in one PR; `preflight` takes the same arguments.
`./sr preflight --base <ref>` checks shared source edits in the working tree. Add `--staged` to check
the index snapshot. Preflight compiles affected accepted units once each and checks their functions
against published target hashes. It reports the number of units, elapsed time and which edited
includes affect each failed or unavailable comparison. A configured Windows PC can prefetch
the compiles. Local compilation uses up to four jobs. `./sr compare --dependents` adds the
working-tree recheck to a normal task comparison.

`./sr start --unit reconstruction/<area>/<Class>.cpp` names the unit to use; when the file does not exist
yet, `start` creates the header and source pair there (the file is named for the class, `<Class>_<hex>.cpp`
for a split unit, or `FreeFunction_<rva>.cpp` for a free function, in an area from `tools/unit_paths.py`).
`./sr compare` prints a `timing:` line and appends the same phase times (compile, bind, diff and the rest) to a
private log, `<private store>/contrib/timings/compare.jsonl`; `python3 tools/phase_timer.py <log> compare`
shows median and p90 per phase.

Claims lapse 24 hours after your last activity, but not while an open PR of yours links them; an open PR holds its
functions until it is merged or closed. When
the bot's status leaves the PR waiting on you (it ends with a "Fix deadline" line), do what it asks within 24 hours
(push a fix, or post the self-review or claim link it names) or the bot closes the PR and frees its functions.
Bot-side failures never count. Details: docs/go.md, "Fix deadline".

`./sr next`, `claim` and `start` share one GitHub listing of open claims and open PRs per clone, in
`<private store>/contrib/claims-cache.json` (about 175 KB) and `open-pr-files.json` (about 90 KB). A listing is
reused for 10 and 5 minutes; past that a run refetches the list (about 3 s) and reads the comment timeline only
for claims that changed or whose saved timeline is over an hour old. A cold run takes about 8 s (it was about
50 s), a warm one under 2 s. Delete the two files to force a full refetch.

`./sr start` keeps existing hand-written source as written. Add the declarations, bodies, function
header lines and provenance for your new work. When it can tie a known name to the RVA, `start`
records the name and its origin in the task.

`next --class REGEX` ranks matching classes across all sizes. Add `--max-size` to limit the results.
`claim ... --skip-conflicts` claims the functions nobody holds and names the others with their claim issues.
`next`, `claim` and `start` also warn, without blocking, when another open PR already changes the unit the work
lands in, and name that PR. Two PRs on one unit usually conflict when the second merges, so pick another unit or agree
the split with that author first. The open-PR file list is one GitHub call, kept for five minutes in your `.local`.
`next` offers callee-ready functions first. The complete list is published in shards indexed by
`data/ready-queue.json` and regenerated with `tools/ready_queue.py`. The 500 ready functions that
unblock the most callers per byte (`unlock_rank`) come before the rest. Next come the queue's `hubs`: functions
that are not ready yet but unblock many callers per byte; their `missing` callees need stand-in declarations
and bind hints. The ordering is advisory.
`data/target-hashes/contributor-target-facts.json` (from `tools/target_facts.py`) lists the committed PDB name,
prototype, size and alignment proposal per offered target, as hints only. The file is an index; the entries are in
`contributor-target-facts-part-NNN.json` beside it (`tools/target_facts.py` reads them back together).

Read only the private pack named by the helper, after the owner has agreed to model exposure.
Never post listings, pseudo-C, Ghidra projects, bytes, objects, raw diagnostics or paths. Keep the
skeleton's short header (below) and fill the `Code origin:` placeholder truthfully in each file,
including adaptations and sources. Community headers are
hypotheses, not binary proof. Never write `asm`, `##`, `#pragma` (except `once`), byte arrays or
`\x` strings, and never edit verifier inputs, tools, flags or another unit to force a pass. The one exception for
byte arrays is a recorded lookup table of a recorded library (`PROVENANCE.md`, "Library lookup tables").
Source of an open-source library in the game may be used under its label and notice line; `PROVENANCE.md` lists the
recorded libraries and says how to add one with a permissive licence.

FNV and Fallout 3 also exist as x64 ports you can compile locally (`docs/sibling-x64.md`).

For Fallout 4 (`momusdigital/f4_decomp`, CC0-1.0) use `SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)` and
`Sibling source: momusdigital/f4_decomp@ac7151ed <path>:<line>`. It is a 64-bit VC++ 2012 build, so bodies are often
close to ours, but layouts and offsets still need proof on the Skyrim target. Each function there has its own copy of the
types it uses (`f4m_<address>` namespaces): never copy those namespaces or address names, and take nothing its
comments attribute to an SDK.

For Fallout 3 (`momusdigital/f3_decomp`, CC0-1.0) the same with `SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)`
and `Sibling source: momusdigital/f3_decomp@f5bac1b5 <path>:<line>`. Read FO3 and FNV first for
engine-shared classes (names, layouts, vtable order, body shape); both are 32-bit, never byte evidence.
For FNV reuse use `SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)` and cite each reused
body in a `Sibling source: momusdigital/fnv_decomp@2b07cb3e <path>:<line>` header line. Another
game proves no Skyrim offset, layout or behavior. Follow LEGAL.md and PROVENANCE.md.

Skills in `.claude/skills/` (adapted from lemiur's Game-Decompilation-Skill, CC-BY-4.0, see each
`NOTICE.md`): `matcher` for a near-miss you are iterating on, `permute` for hints when only register
allocation or ordering differs (check types, store placement and callee bodies first), `wall-identifier` when a function stalls, to classify the wall
before giving up.

## Big batches: use subagents

Don't try to do it all in one go; spawn subagents (Claude Code's Agent tool, Codex subagents or any
equivalent). Cheaper models are fine for drafting.

1. The lead agent picks one family or class and runs `start` for 50 to 150 functions.
2. It splits them into batches of 10 to 15 and gives each subagent one batch.
3. Each subagent works in its own worktree and its own new unit files, one unit per function. It
   never edits a shared header or an already matched unit, since parallel edits there conflict; it
   reports the declarations it needs, and the lead adds them (see "Extending a shared header").
   Name each new unit `<Class>_<rva>.h` and `<Class>_<rva>.cpp` (RVA in lowercase hex, no `0x`).
4. Each subagent loops `compare` on its tasks until PASS and gives up on a function after a few tries.
5. The lead merges the passing branches into one, runs `submit --dry-run`, and opens one PR with
   `submit --all-dirty`.
6. Every subagent brief asks it to report bottlenecks and suspicious behaviour, one line each with a
   time cost (AGENTS.md, "Report bottlenecks"). The lead lists them under "Bottlenecks" in the PR
   description, or opens a `tooling.yml` issue for a step that costs more than about 5 minutes per function.

**Subagent batches are a drafting split, not a PR split.** Never open one PR per subagent, worktree or
batch of 10 to 15. Subagents never open PRs or run `submit`; only the lead does, once, for the whole
run. Split only above the 256 cap, and never open extra PRs just to trigger checks.

Worktree and storage setup for this is in [contributor-parallel.md](contributor-parallel.md).

Read `docs/contributor-lessons.md` before your first PR: common Reviewer rejections.

Header: keep it short. The skeleton writes all of it; a `.cpp` looks like

```
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x1de5e0 TESActorBaseData::Unk_07
// Adapted bodies: none
#include "TESActorBaseData.h"
```

Never paste licence text, and leave out Task, Labels, Evidence, Drafted by, Recipe (unless it is
not the default) and any "a byte match shows..." disclaimer: the records and git hold them. Labels,
`Sibling source:`, `0x<rva> <Name>` and `CI hash: 0x<rva> <symbol>` lines do not count; keep the rest to 6 lines or fewer. The
PR check fails a new or changed header that is longer or holds licence text. The failure names the file, how many lines it is over and the lines that count. To fix a `header` rejection run `python3 tools/compact_headers.py --apply <files>` (per file; it changes comments only and leaves a file alone if its digest or lint would change). It keeps every `Source exposure`, `Code origin` and `Adapted bodies` line, because the digest hashes them, so it reports a file "unchanged" when the overrun is repeated copies of those lines (a second skeleton block, or a header pasted from another unit, after you added functions to a unit): keep one of each, merge their text, and delete the rest by hand.

Intake also refuses, in the files you change: codegen steering (`#pragma optimize`/`intrinsic`/`function`, `_ReadWriteBarrier`, `noinline` without a `// noinline: <evidence>` comment; R38), decompiler leftovers (`undefined`, `CONCAT44`, `SUB41`, `ZEXT48`, `SEXT48`, `CARRY4`, `SBORROW4`; R39) and comments that name a model or tool, a checkpoint id, a host path or an e-mail address (R40; a comment the file already had on `main` is left alone). The message gives the rule, line, text and fix; `docs/code-rules.md` has the full rows.

A function is claimed only by its `// 0x<rva> <Name>` line (older units also use `RVA 0x<rva>, <n> bytes`
or `compared at RVA 0x<rva>`). An address in prose, such as a callee or a global in a provenance line, is not
a claim. If a claimed RVA has no published target row yet and is a function start of the pinned build, the
bot publishes its row (hash only) and re-runs the check on your head; an address that cannot be compared
is named in the bot comment instead of being skipped.

Source rules:
- A label line is `// <names>: <LABEL>`; LABEL is `COMMUNITY(<owner>/<repo>@<rev>, <licence>)`,
  `CRASHLOGGER_PDB(59818@<version>)` (a name or layout from the generated CrashLogger output, below),
  `SYMBOLS(<source-id>)` (a member name from the sibling symbol evidence, below),
  `GUESS(low)`, `EXE_RTTI`, `OBSERVED`, or `STANDIN` plus one of those. One label per line.
- Includes: own header `#include "X.h"`; shared headers by reconstruction-root path such as
  `"<area>/Y.h"`, for example `"skyrim_shared/forms/TESForm.h"`. A relative path with `..` is fine when it
  resolves to a regular file inside the repository; host paths and paths that leave it are refused.
- `compare` builds with the recipe the unit's own `Recipe:` line names (the first `reconstruction/recipes/*.json`
  path in the `.cpp`), and with the task's recipe when the unit names none. CI uses that same declared recipe
  for `// CI hash:` requests and falls back to the default v141 recipe for a unit that names none. A recipe
  also names the compiler (by the `cl.exe` hash it records): Havok code uses the `msvc-19.00.23918-*` recipes
  (VS 2015 Update 2); see `docs/contributing-agent.md`, "Havok and other code built with another compiler".
- PDB layouts: when `start` prints `PDB layout`, read that class header for field names, offsets and bases. A unit that
  already declares the class takes just the members it needs into its own header (a second definition of the class
  in one include closure fails); a unit that does not may include it as `"generated/crashlogger_pdb/types/X.h"` with
  `Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json`. Label a name or layout taken from it
  `CRASHLOGGER_PDB(59818@2026.10.24)`; it is a guess until `compare` matches. `PDB prototype` gives the signature
  the PDB records (the first parameter of a method is its `this`, often another class), and `PDB boundary warning`
  means a claimed RVA is inside a PDB function, not at its start.
- Declare, do not define, a function the target calls; `compare` binds the call.
- Write assignments in the order the listing stores them; keep a repeated null test as a repeat read.
- `static_assert` needs a message.
- A tail jump (`JMP <function>`) is `return Callee(...);` as the last statement.

Diagnostics: read `functions[].reason`, sizes, `first_mismatch` and `hint` from `compare`. A compile or include
failure is not comparison evidence. A function is stuck after 3 scored comparisons (4 under `full`)
or 5 minutes without a new best matching-byte score. Start timing at the first comparable score
and reset on a new best. The comparison caps are still 6 under `cheap` and 10 under `full`. Fix
missing diagnostics before routing by score. Keep the best source and the sanitized reason.

A local PASS is a candidate, not acceptance: the project confirms on two hosts and one review
approves the source before a function counts as `matched`. Ask once before reading listings or
pseudo-C; see [the guide](contributing-agent.md).

## Extending a shared header

A PR may add members or declarations to a shared header, or fold duplicate declarations into one,
when its new units need them, instead of keeping private copies of those types (R1). The rule is the
gate itself: every already matched function whose include closure the edit touches must still byte-match
on both hosts against your version. The bot finds them, compares them with your functions, re-reviews
only those whose own definition changed, writes their new records into the merge commit and blocks the
merge if any one fails. `./sr preflight` lists them as `project re-confirmation needed (no action for
you)`, and `./sr compare --dependents` (or `preflight --base <ref>`) rechecks them locally first.
`tools/check.py` on your branch reports them as `Stale acceptance (unit changed)`; that is expected
until the bot merges, and is not a contributor check. Keep the edit additive: a change that moves an
existing member or alters a matched function's code fails the compare and blocks the PR. The header
ships in the same PR as the units that use it. A unit header whose class is defined in that shared
header names it by including the header; it does not repeat the class, even in a comment.

## When a function needs a hint

`compare` and intake find each function's decorated symbol from its `// 0x<rva> Class::Method` header
line and community name, with no hint, for: const and non-const or static and member overloads (told
apart by size, then by the published target hash), `Class::Ctor`/`Class::dtor` names, deleting
destructors and their adjustor thunks, and overrides named for their base class. Add a hint only when
`compare` says UNBOUND:

- The unit defines the function under another name (a `Slot195` for `Unk_C3`): write that name on its
  header line, `// 0x7ddfd0 ArrowProjectile::Slot195`.
- Same-named overloads of equal size and hash: put the signature on the header line,
  `// 0x1900a0 NiAVObject::GetCollisionObject() const`, or paste the `// CI hash: 0x<rva> <symbol>`
  line `compare` prints. Both are read by every host; `bind-hints.json` stays on your machine.
- A thread-local: name the variable `..._tls_0x<offset>` (or a local `tls:` hint).

A stand-in name that ends in `_<rva>` (`Helper_1a2b30`) should give the RVA of the helper itself in the
pinned build, not of its caller and not an address from another build. `bind` does not read the name, so
`compare` and `preflight` print a `name advisory` line when the ending is another known function than the
bound one. It changes no verdict; check which function the source means.

## Static initialisers and teardowns

`./sr sheet <rva>` says when the table marks a function as a compiler-made static initialiser (`??__E<global>@@YAXXZ`)
or teardown (`??__F<global>@@YAXXZ`). You do not write the helper: write the honest source, a namespace-scope static
global of its real type in the unit (its constructor and destructor are what the compiler turns into the helper), the
`// 0x<rva> <global>` header line, and a `// CI hash: 0x<rva> ??__F<global>@@YAXXZ` line with the helper's decorated name.
`compare` and the bot compare the helper on its own through the internal comparator (the output says so); the unit's other
functions are compared as before. The hash ignores relocation fields, so an initialiser and a teardown of equal size can
hash alike: name the `??__E` helper for an initialiser row and the `??__F` one for a teardown row.

The teardown of a static inside a function is admitted too. Write the static in the function it really belongs to, not in
one made up to produce the helper. Its decorated name holds the function's name and ends in one `@` before `YAXXZ`, so for
`static Registry registry;` in `Registry* GetRegistry()` the line is
`// CI hash: 0x<rva> ??__Fregistry@?1??GetRegistry@@YAPEAURegistry@@XZ@YAXXZ`. Only these spellings are admitted; any other
static function stays refused. A unit with several teardowns of one size needs the line for each of them. If the function is
inline (a member body in the class, a lambda), the compiler makes the teardown external, and it is compared like any
other function.

## If you can't match it

A stuck function at a best score of 90% or higher goes to one [permuter run](permuter.md) with
`--budget 300 --outage 0`. Use the best source, or hand it to an Engineer with a runner.
Verify any winner with `compare` and submit it through the usual flow. For a lower score or
a run that does not recover a match, park it in the near-miss pool with a give-up record:
`./sr release 0x<rva> --reason "<one line>" --category <control-flow|register-schedule|inline-set|layout-unknown|eh-frame|callee-missing|signature-wrong|other> --tried "<one short try>" --tried "..." --still-differs "<in words>" --suspected-cause "<one sentence>"`
releases the claim and writes `data/giveups/<build id>/<rva>.json` with those words, the best similarity of your last compare, your model (`--model <id>` if another one drafted it) and `./sr`. The file is committed by your next `submit`
(a PR may carry it with units or notes, or alone); it is words and numbers only, and the leak scan and `tools/giveup.py check` refuse instructions, bytes and paths.
To share your original best source, add `--draft-from <file.cpp> --best-similarity <percent> --similarity-basis "<metric>"`
(or `--best-distance <distance>`) to `release`. Use the score measured for that exact source. You can also use
`./sr note --rva 0x<rva>` with the same give-up and draft flags (`--model` too). The source lands under `drafts/<build>/<rva>.cpp`,
with its original declaration headers in `drafts/<build>/include/<rva>/`. Keep the declarations beside the source
or pass `--draft-declarations <dir>` for a separate snapshot directory. Each copied header needs the same
exposure, provenance and licence labels as a unit header.
After setup, run `./sr compare --draft 0x<rva>` to compile and score the public files from a fresh checkout.
You can pass a prepared task by name if you need its local symbol bindings. Draft scores are kept separately
from the working unit’s comparison history.
Use `./sr submit --notes-only` for a draft or give-up PR without a matching unit.
A lesson about a new cause can still go in `docs/cookbook-notes/`.
The next person who runs `./sr next`, `claim`, `start` or `facts` for that function sees the records first and does not repeat your tries; `python3 tools/giveup.py show 0x<rva>` prints them.
A record is a lead, never evidence.

If `compare` fails on a function whose image has no exception frame, it also retries the unit without `/EHsc` and prints `MATCH (under <flags>)` with the `Recipe:` line to add;
the verdict stays a failure until the unit names that recipe (`docs/verification.md`, "Alternative flag sets"). `--no-retry` skips it.

### Stuck thresholds

Keep the existing profile count of 3 or 4. A sample of local attempt logs had 136 scored
observations across 77 task/function/tier/metric series. One reached three consecutive
no-gain attempts. The tracked `reports/` holds acceptance evidence and symbol history,
with no per-attempt score series. In `data/costs.json`, 24 complete, non-estimated Drafter
sessions had a median wall time of about 3 minutes and a 75th percentile of about
3¼ minutes. The 674 measured verifier draft records had a median of about 10 seconds.
Five minutes allows for edits between checks. It is an advisory wall-clock budget, based on
session costs and a small score-history sample.

## Verdicts

The bot's one sticky comment on your PR ends with a table that names a verdict per function that was not
accepted, so you can see whose move it is. Accepted functions and ones that already failed before your PR are
not named. A strike is recorded only by a maintainer, from a completed CI hash comparison that contradicts a
function your PR explicitly claims; three active strikes stop automatic intake (`tools/contributor_standing.py`).
The table below is generated from `tools/verdicts.py`.

<!-- verdicts:start -->
| Verdict | What happened | Strike | Next step |
| --- | --- | --- | --- |
| `matched` | Byte match on both hosts and one approved review. | none | Merged and recorded; nothing to do. |
| `mismatch` | The compiled function differs from the game's bytes on a host that finished the comparison. | counts when an explicit claim is contradicted by the completed CI hash comparison | Run `./sr compare`, read the first mismatch and the hint, change the source and push. |
| `compile_error` | Nothing was compared: the unit did not compile, an include did not resolve, or no symbol bound to the RVA. | contributor's fault, no ledger entry today (the strike ledger excludes compile and setup errors) | Compile it locally with the unit's recipe (`./sr compare`), fix the error, include or binding and push. |
| `unfit` | Both hosts byte-matched the function on its own, but not as part of its unit file or the others in the PR: a mechanical check on the unit (lint, undeclared adapted body, or a binding that does not equal the unit as pushed) refused it before any review. An accepted function whose definition the PR leaves unchanged is not refused for the unit's other functions. | none | Keep the function in a unit of its own or fix the finding the comment names; merge main if the branch is behind. Left alone, it goes back to the pool unclaimed. |
| `needs_review` | A failure on our side: toolchain, verifier host, CI hash infrastructure, or a record that could not be written. The function was not judged. | none | Nothing to do: the bot re-verifies the head automatically, and a maintainer looks if it repeats. |
| `refused_rules` | The unit breaks a mechanical source rule (R38 codegen steering, R39 decompiler leftovers, R40 comment contents) and was refused before any compare. | counts only if the rule was in docs/code-rules.md at the PR's base; none for a newer rule | Fix the line the finding names and push. |
| `review_rejected` | Both hosts byte-matched, but the review did not approve the source. | none | Read the notes under the function, fix the ground they name and push. |
| `debt` | The function already failed to match before this PR; it never blocks, is not recorded and is not named in the comment. | none | Nothing is asked of this PR. |
| `held` | The whole PR was held (a leak finding or a regression of an accepted function); this function was not judged. | none | Read the message above the table, fix what it names and push. |
<!-- verdicts:end -->

The comment says each reason, finding and verdict once. The lines under "Not accepted yet" give the reasons and
list the functions each one applies to; the table adds the verdict, the strike effect and the next step. A PR held before any compile for an R38-R40 finding says the same for `refused_rules`.

## Recommended: CrashLogger PDB names

`reconstruction/generated/crashlogger_pdb/` holds names and layouts generated from the community "CrashLogger PDBs"
(https://www.nexusmods.com/skyrimspecialedition/mods/59818); `next` shows a function's name from it as a suggestion.
Label each name or layout you take `CRASHLOGGER_PDB(59818@2026.10.24)`, one label per line. It names functions; it
does not prove them, so `compare` still decides. Downloading the mod (`ae17` variant, 1.7.104) is optional, only
to refresh the output: keep it under `.local/`, e.g. `.local/pdb/SkyrimSE.pdb` (or `SR_CRASHLOGGER_PDB`), and
`llvm-pdbutil dump -publics` lists its publics. Never commit the `.pdb`.

## Optional: sibling symbol names

`data/symbol-names.json` and `data/name-corroboration.json` hold class-member names and object-file names read
from five sibling-build symbol files (a 2013 linker map of this game, a Fallout 4 program database, three Xbox 360
Fallout: New Vegas program databases; `findings/sibling-symbol-files.md`). They are candidates for what a class's
members are called, never which function is which. A name a unit takes from them carries `SYMBOLS(<source-id>)`
with `<source-id>` one of `tesv-2013-map`, `fo4-pdb`, `fnv-x360-pdb`, one label per line, naming the source that
has the member. The files themselves are never committed; `compare` still decides. For the 2013 map and the Fallout 4 PDBs
the maintainer widened use to any extent (prototypes, order, layouts, vtables; downloads and rules in
`docs/contributing-agent.md`, "2013 map and Fallout 4 PDB"; only `.map`/`.pdb`, no bundled executables, never
commit a dump or excerpt). The Xbox 360 files stay name-only, and no map address goes into a unit.
`./sr facts 0x<rva>` is step 1 of every function: it prints every PDB fact held for it (CrashLogger prototype and
size, map name, prototype and object file, Fallout 4 layout) with the label lines; `./sr setup` checks the downloads. `start` prints up to 12 of these names for the started class, each with its
`<source-id>`, as candidates only.

## Mapping-only PRs

A PR that only names functions touches `data/progress.json` and, optionally, new `findings/*.md`:

- Append entries to `functions` only: status `mapped`, the existing entry fields, no `report` or `matched`; change
  nothing else in the file and keep its layout. Add no RVA that is already present.
- Each entry's `evidence` is a findings file that exists; a guessed name has `GUESS(` in `name_source`.
- Leave out `docs/progress.svg` and `reconstruction/INDEX.md`; the bot regenerates them after the merge.
- The `mapping` check and `tools/mapping_check.py` run these rules; one review checks names, evidence and that
  nothing is game-derived. No host runs, and no function can become `matched` this way.

`next`, `claim` and `start` accept a function of the published target-hash list with no inventory entry; the bot
creates its `mapped` entry when it records the match, so no mapping PR is needed for it.

Stuck? Open an issue with `gh issue create --template contributor-help.yml --label from-agent` (RVA and name only, no listings); see [the guide](contributing-agent.md#getting-help).
