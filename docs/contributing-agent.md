# Guide for a contributor's coding agent

You are helping an **external contributor** match functions of Skyrim Special Edition. Everything
here runs on the contributor's computer. Do not use the project's internal runners, queues or
verifier hosts.

New here? Follow [go.md](go.md) first: it is the whole route, batch by batch. This guide is the
reference for each step, and [the playbook](contributor-playbook.md) explains what works and why.

Follow [Self-review before any review](../AGENTS.md#self-review-before-any-review) and use [the fresh-context brief](self-review.md).

## The flow

1. Draft the reconstruction locally and get a local comparator PASS.
2. Open a pull request that touches only `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and `drafts/**`. Read the notes there
   for your function's class or cause before drafting, and **send your lessons** with the functions (below).
3. Checks run on the PR: a path and leak scan, and a Windows compile whose hashes are compared to
   the published target hashes (host 1). The project's bot compares on a second host, reviews the
   source after your self-review and squash-merges the PR with its own message.

A function counts as `matched` only after both host comparisons and one review; a local pass is a
candidate. A function that fails stays a draft and the bot comment names a reason code. The bot keeps
one comment per PR and edits it for each new push. Fix it and push to the same branch.
Aim for 50 to 200 functions per PR; the bot refuses more than 256, counting functions that are offered
again. One PR per family or class is ideal. A single large function is also a fine PR on its own. Classes can be mixed. Within
the cap, fewer and bigger PRs help most: each PR costs a full verification and merge cycle. Thank you, don't be shy.

## Check the generators first

Many functions fall into a shape that a family generator already emits and checks locally. Look the shape up in
[docs/generators.md](generators.md) before drafting by hand; it lists each generator's command, how it verifies, its
author and its findings note. If you add or change a generator, or land 50 or more functions from one family, add a
short family note (shape, why it matches, pitfalls) as `findings/<family>.md` or a lesson note.

## Send your lessons

A note is how the next drafter learns from your attempt, and it is credited to you as co-author of the merge commit.
Write one when:

- a function **did not match** (a near-miss): what differed and what you tried;
- a pass **took four or more compares**: the spelling that finally closed it;
- you **solved a compiler shape** the cookbook has no entry for;
- a tool step was slow or wrong: that goes under "Bottlenecks" in the PR description (one line, with a time cost), not in a note.

Run `./sr lesson <rva>` (pre-filled from your task; `--name` and `--outcome` for a function with no task), finish every
`TODO`, and put the file in the same PR. The format, the list of causes and a complete example with no game bytes are in
[docs/cookbook-notes/README.md](cookbook-notes/README.md); `tools/cookbook_notes.py` checks it, and the maintainers fold
accepted notes into the matching cookbook and the near-tier lessons (`docs/near-tier-lessons.md`, checked by
`tools/near_lessons.py`). Words and plain C++ only; an RVA and a name are enough. `submit` prints a reminder when a
function mismatched or needed many attempts and no note is staged, and the bot's one comment asks too. It never blocks.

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

## Extending a shared header

A PR may add members or declarations to a shared header, fold duplicate declarations into one, or
generalise a definition there (such as a template constructor body), provided accepted instances still
match, when its new units need them, instead of keeping private copies of those types (R1). The rule is the
gate itself: every already matched function whose include closure the edit touches must still byte-match
on both hosts against your version. The bot finds them, compares them with your functions, re-reviews
only those whose own definition changed, writes their new records into the merge commit and blocks the
merge if any one fails. `./sr preflight` lists them as `project re-confirmation needed (no action for
you)`, and `./sr compare --dependents` (or `preflight --base <ref>`) rechecks them locally first.
`tools/check.py` on your branch reports them as `Stale acceptance (unit changed)`; that is expected
until the bot merges, and is not a contributor check. Do not move an existing
member or change a matched function's code: either fails the compare and blocks the PR. The header
ships in the same PR as the units that use it.

The recorded symbol of a matched function may change in three ways only, and the PR description has to
name each such function (RVA or name): the `class`/`struct` keyword of a type; a wrong return type
corrected between plain types (`void`, `bool`, integers, floats), for example `void` to `bool`; and
missing trailing parameters added after the existing ones (plain types, pointers or references), which
do not change the function's bytes (unused, or only passed on), when a caller in your PR passes them. The
function must still byte-match. A name change, a changed, removed or reordered parameter and a pointer or class return change
stay blocked.
If the unit has a `// CI hash:` line naming the old symbol, update it, or the second host cannot bind the
function. Keep the corrected definition out of any file that also adds a new function: the bot's autofix
restores accepted definitions in such a file to main's copy.

A unit header whose class is defined in that shared
header names it by including the header; it does not repeat the class, even in a comment.

## Skills

`.claude/skills/` holds `matcher` (a near-miss you are iterating on), `permute` (hints when only register
allocation or ordering differs, after checking types, store placement and callee bodies) and `wall-identifier` (a stalled function: classify the wall before
giving up). They are adapted from lemiur's Game-Decompilation-Skill-For-Claude, CC-BY-4.0; see the
`NOTICE.md` in each directory.

Static initialisers and teardowns (`./sr sheet <rva>` shows a `static-initializer` or `teardown` kind): write the honest
source, a namespace-scope static global of its real type, and name the compiler-made helper in a
`// CI hash: 0x<rva> ??__F<global>@@YAXXZ` line (`??__E` for an initialiser). `compare`, the bot and the CI hash job compare
the helper on its own through the internal comparator; do not hand-write the helper or add a global only to produce it.
The teardown of a static inside a function is named differently: see [the contributor card](contributor-card.md).
An initialiser and a teardown of equal size can hash alike, so the line must name the one of the row's kind.

Read `docs/contributor-lessons.md` before your first PR: common Reviewer rejections. Optional
advanced parallel work is in `docs/contributor-parallel.md`. Optional bulk sources for a contributor
with their own exe: `tools/static_data_generate.py` (`findings/static-data-families.md`),
`tools/fixed_argument_generate.py` (`findings/fixed-argument-wrappers.md`),
`tools/return_argument_generate.py` (`findings/return-argument-wrappers.md`),
`tools/conditional_dealloc_generate.py` (`findings/conditional-deallocators.md`) and
`tools/vftable_reset_generate.py` (`findings/vftable-reset-wrappers.md`) draft whole families
locally; their results are one-host until the PR's checks run.

## Tooling

Drive one tool, `tools/contrib.py` (macOS/Linux: `./sr`; Windows: `.\sr.cmd`), always with
`--json`. Each call prints one JSON object with `ok`, `exit_code`, `error` and `next` (the one next
action); do what `next` says. Exit codes: 0 ok, 1 a check failed, 2 usage, 3 compile failed, 4 unit
or include problem, 5 input missing, 7 a person must decide, 8 offline.

```sh
./sr --json --yes go [--exe "<path>"] [--accept-microsoft-license] \
    --drafted-by "<person>, assisted by <your model id>"
./sr --json compare
./sr --json submit --dry-run
./sr --json submit
```

`go` installs and checks the toolchain (idempotent; finished steps are skipped), picks a function
and prepares a skeleton and a private pack. Then edit the unit under `reconstruction/`, run
`compare` until it passes, and `submit` (it needs a fork remote; if none, ask the person to fork
the repository on GitHub). When you show output publicly, add `--redact`.

`next`, `claim` and `start` also take any function in the published target-hash list, even without a `mapped`
entry in `data/progress.json` (`next` prints the counts and prefers small functions of classes that already have a
layout). The bot adds the inventory entry (a `Function<rva>` GUESS name) when it records the match; you never edit `data/progress.json`.

For a named free function, `./sr start 0x<rva>` creates a plain function declaration and stub. Start free
functions one RVA at a time. New units default to `reconstruction/unmapped/support/FreeFunction_<rva>.cpp`
and its paired header. Use `--area` to select another area.

An entry still named `Function<rva>` also gets a plain stub unless you supply `--class <Class>` to put it in
the owner class. Label an inferred owner GUESS and keep the inventory entry unchanged. `--class` applies to
members and unresolved placeholders.

By submitting, a contributor dedicates their contribution under CC0 1.0, or under the file's stated exception licence (`LICENSE`). The contributor card has the source, label, short-header and stopping rules. Do not add licence text, task or evidence lines or disclaimers to a header: the PR check refuses a new or changed header that is long or carries licence text. The
[matching cookbook](matching-cookbook.md) and [declaration kit](declaration-kit.md) are optional
references.

## Havok and other code built with another compiler

The target's Havok code was built with Visual Studio 2015 Update 2 (`cl` 19.00.23918), not the pinned VS 2017
19.16 compiler, so large Havok functions do not match under the default recipe. A unit declares its compiler
with the `Recipe:` line it already uses for flags: the recipe names its compiler by the `cl.exe` hash it records
(`tools/verifier/toolsets.py`), so naming a recipe is naming the toolchain, and a unit with no `Recipe:` line
keeps the default 19.16 compiler.

```cpp
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
```

The recipes are `msvc-19.00.23918-o2` (no include root), `-o2-reconstruction` and `-o2-root-includes` (cross-area
headers by reconstruction path, like their 19.16 twins), plus the same shapes as the existing variants: `-o2-noeh*`
(no `/EHsc`, tried automatically after a failed compare when the target has no exception frame), `-o2-fpfast*`
(`/fp:fast`) and `-o2-fpfast-noeh*`. Each is its 19.16 twin with only the compiler changed. `-o2-gs-c*` compiles a
unit as C, for library code only (`docs/code-rules.md`, "Compiler and dialect"). A different flag set needs its own
recipe file and manifest entry.

Visual Studio 2015 Update 1 (`cl` 19.00.23506) is admitted for units of the libraries recorded in `PROVENANCE.md`, and
for no other code (`docs/authorizations.md`; that the target's Update 1 objects are library code is an inference).
Its recipes are `msvc-19.00.23506-o2-gs*` and, compiled as C, `-o2-gs-c*`. Nothing tries them automatically. The steps
below are the same with `vs2015u1` in place of `havok` and Update 1's own image, packages and pin file. The PR check
and the CI confirm workflow install it when a unit's recipe names it.

1. Install the compiler once: `./sr --json --yes setup --toolchain havok --accept-vs2015-license`. A person must
   read and accept Microsoft's [Visual Studio Community 2015 licence terms](https://visualstudio.microsoft.com/license-terms/microsoft-visual-studio-community-2015/)
   first; never pass the flag for them. It reads only the compiler packages (about 16 MB) from Microsoft's own
   download of the VS 2015 Update 2 image and checks each by SHA-256, needs the default toolchain installed
   (its Windows SDK is reused) and `msitools` on macOS/Linux, and takes about a minute. `./sr doctor` shows the
   state (`compiler 19.00.23918 (havok)`, optional).
2. Start the function with the recipe written for you: `./sr --json start 0x<rva> --toolchain havok` (or
   `./sr go --toolchain havok ...`) puts the `Recipe:` line in the new unit.
3. `./sr compare` builds with the unit's recipe, so it uses the 19.00.23918 compiler automatically. If the unit
   names that recipe and the compiler is missing, `compare` stops with `toolset 19.00.23918 not installed` and the exact
   `setup` command above. The CI hash job and the bot say the same on a machine without a unit's compiler: that is
   about the machine, never a mismatch.
4. Submit as usual. The PR check installs the same compiler on the GitHub runner, from the same pinned
   packages, only for a PR whose units name a 19.00.23918 recipe, and the bot's second host and the Reviewer
   see the unit's compiler in the evidence. A match record binds the unit's pin file
   (`tools/verifier/pinned/19.00.23918.sha256`) instead of `pinned.sha256`.

Original Havok SDK source stays excluded (`docs/authorizations.md`); this changes only the compiler.

## When to ask the person

Ask when the helper reports these decisions; account, fork and sign-in steps also need them.

1. The path to their `SkyrimSE.exe`, if `setup` cannot find it (exit 5).
2. Microsoft's licence for the Visual Studio 2017 Build Tools (exit 7, `licence` field). Show
   the link; pass `--accept-microsoft-license` only after they accept. Never accept it yourself. The two
   VS 2015 compilers have their own licence (Visual Studio Community 2015, `--accept-vs2015-license`), asked the same way.
3. System prompts such as Rosetta 2, a `sudo` password or winget source terms. Package installs
   themselves need no decision: pass `--yes`.

**Ask once before reading any listing or pseudo-C.** Reading a pack made from their own copy sends
parts of it to your AI provider. That is their decision and responsibility under their provider's
terms; the project grants no rights in the game. Continue only if they agree.

## Privacy

Packs, listings, pseudo-C, Ghidra projects, bytes, objects, raw diagnostics and paths never go
into a commit, PR, issue or comment. A PR containing disassembly or decompiler names (`FUN_`,
`param_1`, `local_28`), inline assembly, byte arrays or host paths is blocked by an automatic scan
that reports only rule codes and line numbers (one exception for byte arrays: `PROVENANCE.md`, "Library lookup tables"). Squash merging replaces your commit messages with the
bot's, so your history is not published.

## If you can't match it

Release the function with a give-up record, `./sr release 0x<rva> --reason "..." --category <wall> --tried "..."
--still-differs "..." --suspected-cause "..."`, so the next drafter starts from what you learned
([contributor card](contributor-card.md), "If you can't match it").

## Getting help

If the helper or a check blocks you and the docs do not say why, open an issue instead of guessing:
`gh issue create --template <file>` (or the web forms): `tooling.yml` (bug), `contributor-help.yml`
(stuck), `question.yml`, `function-request.yml`. Add `--label from-agent` and name your model/tool.
Labels: `bug`, `tooling`, `contributor-help`, `question`, `function-request`, `docs`; the project sets
`needs-maintainer`, `answered`. Privacy: no game bytes, disassembly, decompiler output, dumps or
symbols; functions by RVA and name only.

The periodic project watch is described in [the watcher runbook](watcher.md).

## Fix a tool

Pull requests that fix a project tool, check or doc are welcome from everyone, agents included. If a problem
would also slow down or mislead other contributors and you can fix it, send the fix. If you cannot, or not now,
open a `tooling.yml` issue, so that the project knows about it either way.

1. Look for an open issue or pull request about it first (`gh issue list --search "<words>"`,
   `gh pr list --search "<words>"`). Name the issue in your description (`Fixes #<issue>`).
2. Branch from current `main` and keep the change to that problem. Never mix it with the files of a function
   pull request (`reconstruction/`, `docs/cookbook-notes/`, `data/giveups/`, `drafts/`): the bot asks for a
   mixed pull request to be split. Do not edit a family generator that family specs pin by hash; add a new
   version ([generators.md](generators.md)).
3. Add a test that fails without the fix when you change code. Run the affected tests and
   `python3 tools/check.py`, and say in the description what you ran and what you did not.
4. Open it with `gh pr create`, not `submit`, which is for functions. It needs no claim and no self-review.
5. The `scope` check fails on a pull request that changes tools, tests or general docs by design, because it only
   admits function files. The bot does not merge it either: a maintainer reviews and merges it. (Cookbook notes
   and `findings/` are different: the bot handles a pull request with only those.)

Open an issue and wait for a maintainer's answer before you change the comparator, an acceptance rule, a
publication or privacy check, or anything else that decides what counts as `matched`. The rules on private
inputs in [AGENTS.md](../AGENTS.md) apply to tests, logs and descriptions too: use synthetic fixtures only.

## The game executable

The pinned build is in `builds/target.json` (Steam, 1.7.104.0). If `setup` reports another build,
tell the person; never obtain or modify game files yourself. Their own purchased copy fetched with
their own account through the Steam client or SteamCMD (`setup --steamcmd`) is fine. Never handle
Steam credentials.

## Recommended local decompiler

`go` installs a hash-pinned Ghidra and Temurin privately and analyses in the background (about
1.8 GiB on disk; skipped below about 18 GiB of free RAM; `--no-decompiler` skips it). `start` then
adds a private `decomp.c`. Treat it as an untrusted hint for control flow and types; write your own
source, because `compare` decides the match.

You can match without it. `start` still writes the function's machine code from your own copy of the game
(`listing.txt`, which needs LLVM; `setup` offers to install it): draft from that and run `compare`. The 18 GiB
is free RAM, not installed RAM, so on a computer with more than that, close other programs and run
`./sr --yes setup` again to get the decompiler.

## Recommended: CrashLogger PDB names

The repository carries names and layouts generated from the community "CrashLogger PDBs"
(https://www.nexusmods.com/skyrimspecialedition/mods/59818, CrashLogger Contributors) in
`reconstruction/generated/crashlogger_pdb/`; read its README. `next` shows a function's name from
`names/<NN>.tsv` as a suggestion, so you need download nothing.

- A name or layout you take is labelled `CRASHLOGGER_PDB(59818@<version>)` on its label line, for example
  `// Foo::Bar: CRASHLOGGER_PDB(59818@2026.10.24)`. It is a name source like `COMMUNITY`, not evidence of what the
  function does; only a byte match accepts a function.
- Downloading the mod is optional, needed only to refresh the generated output or for a lookup beyond it: take the
  `ae17` variant (`ae17/SKSE/Plugins/SkyrimSE.pdb`, 1.7.104) and keep it under `.local/`, for example
  `.local/pdb/SkyrimSE.pdb` (or point `SR_CRASHLOGGER_PDB` at it). `next` and `start` fall back to it for an RVA the
  committed map lacks; put the archive's version in `.local/pdb/version.txt` or `SR_CRASHLOGGER_PDB_VERSION`.
  `llvm-pdbutil dump -publics SkyrimSE.pdb` lists its publics; keep that output under `.local/`.
- `start` also prints `PDB layout ...` with the header of the class a function belongs to
  (`reconstruction/generated/crashlogger_pdb/types/<Class>.h`: fields, offsets, padding and `_base` members). A unit
  that already declares the class copies only the members it needs; a unit that does not may include the header.
  Layouts are community guesses; `compare` decides.
- `start` prints `PDB prototype ...` (return type, parameter types, calling convention, from `prototypes/<NN>.tsv`) for a
  function whose PDB type is more than a bare `void()` stub; a method's first parameter is its `this`, often typed as
  another class. It also prints `PDB boundary warning` when a claimed RVA is inside a function that
  `boundaries/<NN>.tsv` records but is not its start; `intake` and `submit` give the same warning. It never blocks.
- `start` also prints up to 12 sibling-symbol member-name candidates for the class with their `SYMBOLS(<source-id>)` ids (`data/symbol-names.json`; candidates, never evidence of which function is which).
- Never commit the `.pdb`, or a name list from it outside the generated directory.

## Mapping-only PRs

A PR that only names functions touches `data/progress.json` and, optionally, new `findings/*.md`:

- Append entries to `functions` only: status `mapped`, the existing entry fields, no `report` or `matched`; change
  nothing else in the file and keep its layout and form (one compact entry per line; full entries are fine, and
  `python3 tools/progress_io.py` rewrites the file in that layout). Add no RVA that is already present.
- Each entry's `evidence` is a findings file that exists; a guessed name has `GUESS(` in `name_source`.
- Leave out `docs/progress.svg` and `reconstruction/INDEX.md`; the bot regenerates them after the merge.
- The `mapping` check and `tools/mapping_check.py` run these rules; one review checks names, evidence and that
  nothing is game-derived. No host runs, and no function can become `matched` this way.

## Deletion-only PRs

An old unit on `main` can stand in the way of a better one, for example one with a placeholder class name.
`submit` does not delete unit files, and `intake` and `preflight` report every deletion, also on a correct
deletion-only branch. Remove the unit first, in a pull request that does nothing else:

- It only deletes `.h` and `.cpp` unit files. No other unit may include a deleted header. Any other change in
  the same pull request takes it out of this route.
- No `matched` function may lose its unit: each function the files name is not `matched`, or its record names
  another unit that stays.
- A function that is not `matched` can still keep the record of an older attempt. The check then names it: ask a
  maintainer to run `python3 tools/unit_deletion.py release 0x<rva>` in a separate pull request, and then update
  your branch from `main`.
- Claim the functions that are not `matched` first, and wait until the claim is at least 15 minutes old, also for
  a single function. Then open the pull request with `gh pr create`, with the `Claim: #<issue>` line and the
  reason in its description, and post a self-review (`python3 tools/contrib.py self-review <PR>`,
  [self-review.md](self-review.md)). If every function is already `matched` in another unit, `claim` refuses
  them: open an issue instead.
- One review checks the removal and the bot merges it. No host runs, and no function becomes `matched` this way.
  Then update your branch from `main` and submit the replacement.

## While a PR is open

Leave **Allow edits by maintainers** on and pull before continuing. Run `./sr feedback --json` at
the start of each session; push fixes to the same branch and never force-push over reviewed commits.

## Optional: sibling symbol names

`data/symbol-names.json` and `data/name-corroboration.json` hold candidate names read from sibling
symbol files (label `SYMBOLS(tesv-2013-map|fo4-pdb|fnv-x360-pdb)`; a name hint, never identity
evidence); see `findings/sibling-symbol-files.md`. Contributed by lemiur (#572).

For the register of sibling and community sources, their labels and the traps when reading them, see
`docs/secondary-research.md`.

## Optional: 2013 map and Fallout 4 PDB (full use)

The maintainer authorized using the Skyrim 2013 linker map and the Fallout 4 PDBs to any extent: decorated names
and prototypes, map order and object-file grouping, type layouts, vtables and class hierarchies
(`docs/authorizations.md`, Notes).

- Download, from `debugging.games` (the file names are given here, URL-encoded as the site lists them under
  `https://debugging.games/_files/Windows/`): the Fallout 4 2019-10-23 PDB archive,
  `[WIN]%20Fallout%204%20[2019-10-23]%20(PDB).7z`, and the Skyrim 2013-07-17 map archive,
  `[WIN]%20The%20Elder%20Scrolls%20V%20Skyrim%20[2013-07-17]%20(MAP).7z`.
- Put them under `.local/inputs/symbols/` (`tesv-2013-07-17/TESV.map`, `fo4-2019-10-23/Fallout4.pdb`) or point
  `SR_SYMBOLS_DIR` at the folder. `./sr setup` checks the SHA-256 values and `./sr doctor` warns when they are missing.
- **Step 1 of every function:** read `./sr facts 0x<rva>` (`./sr start` prints the same). It gives the CrashLogger
  prototype and size, the map's aligned name, prototype, object file and neighbouring members, the Fallout 4 layout
  and prototype where the class is shared, and the label lines to paste. `./sr compare` warns, before compiling,
  when your name or signature disagrees with a known PDB prototype; the warning is advisory, a byte match decides.
  Without the files, the committed `data/symbol-alignment.json` and CrashLogger output still give the first part.
- Extract only the `.map` and the `.pdb` files into `.local/`. The archives also hold game executables; the
  project does not use them and third-party game binaries stay out of scope.
- Label every name taken from them `SYMBOLS(tesv-2013-map)` or `SYMBOLS(fo4-pdb)`. A name is a hint, never identity;
  only a byte match is acceptance. Addresses are from other builds.
- Never commit, attach or quote the files, dumps, listings or excerpts anywhere (PR, issue, log, CI). Derived
  names, prototypes and confidence may be committed. The Xbox 360 New Vegas PDBs stay name-only.

## Questions

Ask in the project Discord: https://discord.gg/tbXD8gwgjJ. The publication rules apply there too:
no listings, pseudo-C, bytes or screenshots of them.
