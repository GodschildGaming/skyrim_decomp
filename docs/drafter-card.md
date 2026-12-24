# Drafter card

To share a near-miss, use `./sr note --rva 0x<rva> --draft-from <file.cpp>` with its measured score and
give-up details from the [contributor card](contributor-card.md). Keep diffs and listings private.

Everything a Drafter needs. Do not read AGENTS.md or other policy documents; the tools enforce them.
Read [the drafter toolkit](drafter-toolkit.md) before the first draft: every resource (sibling sources and x64
hints, cookbook and notes, permuter, recipes, community headers, checkers) with its command, and the first-10-minutes checklist.
Gates: G1 to G5 granted; private inputs and outputs stay under `.local/` and are never pasted anywhere.
Card version: `shared-headers` (shared headers, multi-unit tasks; follows `origin-check`). A new
version restarts the sampling safeguard's first-20 count for Drafter prompts (`docs/verification.md`).

**You get** a context pack (function notes, community types) in your brief and a private task
directory `.local/tasks/<task-id>/` with `task.json` (build id, RVA, size, compiled file, recipe,
attempt budget) and the symbol map. Work in the checkout you are given; do not create worktrees.

**Check the sibling x64 hint first.** The task directory holds `sibling_x64.json` (sibling repo@commit, file:line, name,
score). For an `exact_shape` candidate transplant the body with `tools/sibling_transplant.py` before drafting by hand.

**The loop.** Write or edit `reconstruction/<area>/<Class>.h` and `.cpp`, then run
`tools/verifier/attempt .local/tasks/<task-id>` from the repository root (about 5 to 10 s when
warm). It compiles, binds names, compares, and prints one line per function: PASS/FAIL, reason
code, first mismatch offset, candidate/target size and matching-byte progress versus the previous attempt.
Name your actual model at claim time; `attempt` and `done` inherit it. For a standalone task use
`attempt --model <model-id>` (or `--agent <tool-name>`); project agents may use `--profile <profile>`.
If a cookbook rule fixed it, pass `--rule N` (or `--rule N,M`) on the attempt that passes.
Keep going while matching bytes rise, even if the first mismatch stays put. A function is stuck after
3 scored, counted attempts (4 under `full`) or 5 minutes without a new best matching-byte score.
Start the clock at the first comparable score and reset it on a new best. The hard attempt cap still
applies. If progress is unavailable, fix the diagnostics before routing by score. See the
[threshold evidence](contributor-card.md#stuck-thresholds). Read locally
`attempts/<NNN>/0x<rva>/side-by-side.txt` (target vs candidate disassembly; `*` marks rows that
differ outside relocated fields) and `compile.log`, revise, repeat. Never stop the machine; it
stops itself at its deadline. One unit per shell command: never chain several `attempt` runs in one
command or start one in the background (shell timeout of 600000 ms, and a second run on a unit fails with
"another attempt is running").

**Lesson notes.** Before drafting, `ls docs/cookbook-notes/` and read the notes for your class or cause.
Write a note only if a spelling fixed something `docs/matching-cookbook.md` does not record, or a near-miss
has a cause it does not cover (a failure the cookbook already describes gets no note). In your checkout:
`python3 tools/cookbook_notes.py --new 0x<rva> --name <Class::Method> --outcome fixed|unsolved --score "<best>" --attempts <n>`,
then finish every `TODO` (format: `docs/cookbook-notes/README.md`). Words and short plain C++ only; never
bytes, hex, disassembly or listing text. Commit it with your units.

**Large or low-scoring functions.** For a function over about 1,000 bytes, or a first score under 80 percent, read
`docs/near-tier-lessons.md` before drafting (measured moves per lesson; bind everything first, check the recipe, the
instruction mix and the size ratio, rewrite rather than patch). At the end write the reflection the toolkit describes
(`docs/drafter-toolkit.md`, "Reflections and lessons"); the integration step folds it into the lessons.

**Names and binding.** Your class and function names may differ from the community names; the
decorated name is read from your object. `attempt` binds functions and references itself and
compares again in the same run; a run that compared nothing because of binding does not count
against the budget, nor do a unit's first three compile failures (later ones count). If it prints
`UNBOUND ...`, add the name and the RVA from the pack's reference table to
`.local/tasks/<task-id>/bind-hints.json`, for example
`{"BSTimer::QGlobalTimeMultiplier": "0x20ccac8", "?GetArmorKind@@YAHPEAVTESObjectARMO@@@Z": "0x27edf0"}`
(decorated or `Class::member` names). Never edit `symbols.json` or `task.json`, and never give an
RVA the pack does not list. `decorated name changed` means a declaration change (for example
`struct` vs `class`, `const`, a parameter type) renamed a function; check that it was intended.
A thread-local (the target reads `gs:[0x58]` indexed by `_tls_index`, then adds a constant offset)
is `extern __declspec(thread) T name;` in your source, bound with `{"<decorated name>":
"tls:0x<offset the target adds>"}` (`UNBOUND thread-local` asks for it); `_tls_index` needs no hint.

**Source rules** (`python3 tools/lint_reconstruction.py reconstruction/<area>/<Class>.h
reconstruction/<area>/<Class>.cpp` runs the lint on your files; do not run `tools/check.py`, which
also lints other Drafters' unfinished files; a Reviewer rejects the rest):
- Plausible C++ for what the function does. Not allowed anywhere in a file, comments included:
  inline asm (`asm`, `__asm`, `__asm__`), `__emit`, `__pragma`/`_Pragma`, `##`, digit separators
  (`1'000`), byte arrays (except a recorded library table: `PROVENANCE.md`) or `\x` strings, `\u`/`\U` escapes, `__identifier`, the token-pasting macros of the standard headers, `#pragma` other than
  `once`/`pack`/`warning`, `__declspec(naked|code_seg|allocate|safebuffers)` or a `#define`
  naming any of these. The word `allocate` is accepted only as an allocator's member
  (`T* allocate(std::size_t a_count)`), in whole-line `//` comments such as labels, and in a string with other words on a line without `/`, `\` or a character literal; no `#define`
  may name `size_t`, `size_type`, `std` or `const` or have a `/*` comment after it on its line; no
  control characters besides tabs and line ends. No
  dead code or odd control flow only to force bytes; justify anything unusual in a comment.
- `__forceinline`, `[[msvc::...]]` attributes and codegen intrinsics (`_BitScanForward`,
  `_Interlocked*`, `__assume`, `_mm_*`, ...) only with a justification comment of a few words on
  the same or the previous line, saying why a programmer would have written it
  (`// hot path: the engine inlines this accessor everywhere`). The lint checks that the comment
  is there; the Reviewer rejects a justification that is only "to match".
- `__declspec(noinline)` only where the callee has its own body at its own RVA in the image and
  the target's caller calls or jumps to it there; the comment says it stands in for that
  translation-unit boundary. If the callee is not compared in the unit, declare it without
  defining it instead. Remove the attribute when no caller in the unit is left (cookbook rule 27).
- One class per `reconstruction/<area>/<Class>.{h,cpp}`; the area follows the rule in
  `reconstruction/README.md` (`python3 tools/unit_paths.py <Class>` prints it, for example
  `gamebryo/nimain` for `Ni*` scene-graph classes or `skyrim_shared/forms` for `TES*` forms, or the
  area your brief names). The .cpp includes its header as
  `#include "<Class>.h"`.
- Other classes the function uses may be declared in your header as minimal stand-ins (only the
  members and virtual slots the code needs). Say in the header comment which declarations are
  stand-ins and where each name comes from. Do not edit another unit to share a class.
- If the brief lists a shared header, use a same-directory name or a reconstruction-root path
  such as `"skyrim_shared/forms/TESForm.h"`. Cross-area includes require the additive `-reconstruction` recipe
  variant with `/I reconstruction`; new skeletons select it without changing existing accepted
  recipes. Never use parent-directory include paths. If a shared header lacks a member or slot,
  declare your own stand-in and report `header-gap <Class>` in your result line.
- Include lines are exactly `#include "path"` or `#include <system>` with nothing else on the line;
  never `#` and `include` together in a comment or string; no include inside `/* */` or `#if`
  (header guard aside); repository headers quoted. `attempt` refuses a unit whose compiler include
  list differs from the derived closure.
- Header comment of each file, kept short (docs/contributor-card.md shows one): `Source exposure:
  <black-box|community-headers|binary-analysis|mixed>`, the one-line `SPDX-License-Identifier: MIT
  (CommonLibSSE-NG ...)` notice when NG declarations are used (never the licence text), and in the .cpp one
  `// 0x<rva> <Name>` line per compared function. `Recipe: reconstruction/recipes/<name>.json` only when it is not the default; `attempt`, `compare` and CI all
  build with the recipe the unit names, not the task file's. No
  build id, Task, Labels, Evidence, Drafted by or disclaimer lines; git and the records hold them.
  Label names only on lines of this form (the lint enforces it in every unit file except eight
  legacy ones):
  `// <names>: <LABEL> [<LABEL>...][; note]`, LABEL one of
  `COMMUNITY(<owner>/<repo>@<rev>, <licence>)` (e.g. `COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)`),
  `SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)` (a name or declaration taken from the
  Fallout: New Vegas decompilation, below),
  `SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)` (the same for the Fallout 3 decompilation),
  `SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)` (the same for the public Fallout 4 decompilation),
  `SIBLING(fo4-private@1b765c70, author-permission)` (anonymous permitted game-code sibling),
  `CRASHLOGGER_PDB(59818@<version>)` (a name or layout from the community CrashLogger PDB output; a known name
  source, not evidence of identity),
  `SYMBOLS(tesv-2013-map|fo4-pdb|fnv-x360-pdb)` (a member name from the sibling symbol evidence in
  `data/symbol-names.json`; a candidate name, never evidence of identity), `GUESS` or `GUESS(low|medium|high)`, `EXE_RTTI`,
  `OBSERVED`, and `STANDIN` together with the name's origin (`// TESObjectARMO: STANDIN COMMUNITY(...)`).
  A community name is `COMMUNITY` and a sibling name `SIBLING`, never `GUESS`; `GUESS` is only for
  names you made up. Do not write the label words anywhere else.
- **Sibling x64 builds.** The FNV and F3 trees also compile as x64 with the recipe compiler; see
  `docs/sibling-x64.md`. Compiled output is a lead, not evidence.
- **Sibling source (FNV).** `.local/sources/fnv_decomp` (momusdigital/fnv_decomp at `2b07cb3e`)
  may be read and reused by maintainer decision (`docs/authorizations.md`); it is CC0 1.0 apart from the
  Xbox 360 PDB-derived names and original Havok/Gamebryo SDK material, which stay excluded, so label everything you take. Its own reconstructions in `src/gamebryo2.2/` and `src/havok/` are its contributors' work and may be reused like any other unit. Before drafting, open the file and line your pack's
  "Sibling source" section gives for the same-named method and for the class's accessors and
  helpers. Adapt, do not assume: it is a 32-bit build of an older engine, most game units there
  are `/Od`, and its layouts, offsets and vtable slots do not carry over, so take shapes and
  names, then check every offset against your listing. If your unit reuses a body or a
  substantial part of one, add `// Sibling source: momusdigital/fnv_decomp@2b07cb3e <path>:<line>`
  to the header comment (one line per body). `check_labels.py` verifies `SIBLING` names and the
  path; the Reviewer rejects undeclared reuse.
- **Sibling source (Fallout 3).** `.local/sources/f3_decomp` (momusdigital/f3_decomp at `f5bac1b5`,
  CC0-1.0) is used exactly like the FNV one: label what you take, cite each reused body with
  `// Sibling source: momusdigital/f3_decomp@f5bac1b5 <path>:<line>` and declare it as an adapted body.
  It is an x86 VC++ 2005 SP1 build of another game, never byte evidence about Skyrim. For
  engine-shared classes and forms (Gamebryo/NetImmerse, TES forms, AI, scripting) read FO3 and FNV
  first for names, layouts, vtable order and body shape; either is fine, prefer whichever has the class.
- **Sibling source (Fallout 4, public).** `.local/sources/f4_decomp` (momusdigital/f4_decomp at `ac7151ed`,
  CC0-1.0) is used like the Fallout 3 one: label what you take and cite each reused body with
  `// Sibling source: momusdigital/f4_decomp@ac7151ed <path>:<line>`. It is a 64-bit VC++ 2012 build of another
  game, so shapes are often close, but every offset, slot and constant is checked against the Skyrim listing.
  Its types are mostly local to each file, in `f4m_<address>` namespaces: `check_labels.py` accepts a name from
  its `include/` headers, its build list, or a file cited by the `.h` or `.cpp` of that name (a header shared by several units cites its own). Do not copy the namespaces, address names, or
  anything its comments attribute to an SDK.
- **Sibling source (`fo4-private`).** Game-code folders only at `1b765c70`, with author
  permission conditional on anonymity (`docs/authorizations.md`, `LEGAL.md`). Use
  `SIBLING(fo4-private@1b765c70, author-permission)` on names/declarations and
  `// Sibling source: fo4-private@1b765c70 <allowed path>:<line>` per reused body in the
  unit header. No upstream repository/owner/author identity, URL or product nickname may enter
  tracked files, commit messages, CI or any file under `reconstruction/`; the mapping is private.
  Excluded: Havok, HavokLib, Scaleform, SDK, Gamebryo and mixed generated aggregates; no
  vendor-derived material elsewhere. The private `.local/sources/fo4-private-index` attaches
  exact qualified-name sibling hints to the existing sibling sheet variant (`.fnv.md`, enabled
  by `--sibling`); plain sheets omit all sibling bodies. Different game, VS2012 build: check
  signature/overload, layout, vtable slot, offset and form ID against Skyrim evidence. None
  transfers without proof. Hints never replace two-host comparison, review or integration.
  Later non-name anchor pairs can be added with `build_fo4_private_index.py --anchors` using
  a private JSON list of target/source pairs and their evidence; they are labelled separately.
- **Search before you label.** The pinned community checkouts are local clones:
  `.local/sources/CommonLibSSE-NG` (CharmedBaryon/CommonLibSSE-NG at `b93280e`, MIT) and
  `.local/sources/CommonLibSSE-po3` (powerof3/CommonLibSSE at `654e55f`, GPL-3.0; a file using
  its names states GPL-3.0 in its header), and `.local/sources/AddressLibraryDatabase`
  (meh321/AddressLibraryDatabase at `0379cb6`, its `skyrimae.rename` name list; no licence file,
  used with the author's permission as reported by the maintainer, `docs/authorizations.md`;
  label `COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)`). Before giving any class, member, method, enum or
  enumerator a name, search them (`grep -rn '<name or offset>' .local/sources/CommonLibSSE-NG/include`)
  for the class and the member at that place (offset, virtual slot, bit range, value; NG's
  offsets are SE ones, so check how this build differs). If the community has a name there, use
  that exact spelling, its enumerator values and its accessor style (for example NG's
  `GetKnockState()` or `IsSneaking()` returning `static_cast<bool>(bitfield)`) and label it
  `COMMUNITY`; a base class modelled as a member is `STANDIN` plus the origin of its name. Only
  where the community has nothing do you invent a name and label it `GUESS`. When your
  declaration has to differ from the community one (a return type, a field width), keep the
  community name and say why in the note, for example `COMMUNITY(...) OBSERVED; NG declares double`.
- Before you finish, run `python3 tools/check_labels.py reconstruction/<area>/<Class>.h
  reconstruction/<area>/<Class>.cpp` (also printed by `attempt` as `label warning:` lines). It
  checks every `COMMUNITY` name and enumerator value against the pinned checkout and every
  `SIBLING` name against its permitted sibling clone, flags `GUESS` names either declares in that class, and
  checks, when a legacy `Evidence:` line is present, that its file exists, is tracked, and names the unit. Fix each warning or explain it in
  your result line.
  Labels are still expected on every name; they no longer block acceptance (a Reviewer lists
  label problems as naming findings, `docs/verification.md`, "Tier 2"), but they decide `named`.
  A missing `Sibling source:` line for a reused sibling body is not a label problem: it blocks.
- **Declare adapted bodies when you write them.** If a body, or a substantial part of one, comes
  from a community checkout or the FNV clone, say so in the unit's header comment at the time:
  the method, the upstream file and revision, and the licence (NG: MIT, and copy NG's licence
  notice from its `LICENSE` at `b93280e` verbatim into the header comment of every file, `.h` or
  `.cpp`, that contains adapted code; powerof3: GPL-3.0, stated in each such file's header;
  FNV: one `Sibling source:` line per body). Do not write a blanket claim such as "no community
  code is copied"; write instead "bodies adapted from community sources are listed above;
  `tools/check_origin.py` reports none other above its threshold at <pins>" and only after
  running it. `python3 tools/check_origin.py reconstruction/<area>/<Class>.h
  reconstruction/<area>/<Class>.cpp` (also printed by `attempt` as `origin:` lines, with an
  `origin advice:` line while one is undeclared) lists every body close to a same-named community
  or sibling body; each `similar` line it marks as not declared needs a header statement. `similar`
  is a token measure, not a finding of copying: if you adapted the body, declare it as above; if you
  never opened the upstream body (common for short helpers such as a spin lock unlock or a vector
  operator, which the tool marks `short helper`), name the resemblance instead, for example
  `// Adapted bodies: none known. The origin check reports <Class::method> as similar to
  <repo>@<pin> <path>:<line> (<licence>); that file was not opened while drafting and nothing was
  adapted from it.` A sibling resemblance also needs its `// Sibling source: <repo>@<pin>
  <path>:<line> resembles <Class::method> (not opened while drafting; nothing was adapted from it;
  <licence>)` line. The tool then prints `declares it not opened`.
  Library code that a sibling's CC0 licence does not cover (`src/third_party/`, `src/vs2008/` and `src/vs2010/` of
  `momusdigital/f4_decomp`) never gets that line: adapt the body from the library's own source, give the function the
  library's `COMMUNITY` label, and name the resemblance in one sentence as `// Resemblance: the origin check reports <function>
  (<path>:<line>) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence;
  that file was not opened while drafting and nothing was adapted from it.` `trivial`
  lines (an empty body or one `return` of a constant, a member, `this` or a comparison of those) need nothing per body. It cannot see a body renamed or moved to another class,
  so declare those yourself.
- Before you draft, read `docs/matching-cookbook.md` once. A flag bit the target tests as a load,
  `shr`, `test al,1` goes through a by-value bit-index helper (rule 16) from the first draft.
  `static_assert` always takes a message (rule 17). A 3-byte copy is rule 24; a `??_E...W...`
  adjustor thunk is rule 25. Funclet extent and IP-to-state counts are rule 26.
- No decompiler output pasted as source, no code from unlicensed projects other than the permitted sibling
  decompilations (labelled as above), nothing leaked. Unknowns stay unknown (`unk28`), not
  invented names.

**Budget.** The budget is what `attempt` prints (`counted N/M`); it refuses past it (exit 5).
If the only difference is a compiler-mode artefact (for example a parity branch `jp`
after `ucomiss`, which `/fp:fast` omits), stop and report it as the blocker: recipes are not
yours to change. **Never** edit tools/, reports/, data/, recipes or another unit, mark anything
`matched`, commit, push, post, start agents or drive Boat by hand.

**When a function is stuck**, route a best score of at least 90% to one
[permuter run](permuter.md) with `--budget 300 --outage 0`, using the best source.
Verify any winner through the usual comparison and review. For lower scores or an unsuccessful
run, park the best try in the near-miss pool. Take the function out of the unit so the rest still
passes. Save the function, and any header lines only it needs, to
`.local/tasks/<task-id>/near-miss/<rva>.cpp`, starting with two comment lines: the reason code,
sizes and attempt number of the best try, then the remaining difference in a sentence. Run
`attempt` once more to show the remaining functions pass, and name the file in your result line.

**At the end** write JSON lines only, one per function and one for the task, to
`.local/handoffs/<task-id>.jsonl`, and return the same lines:

```json
{"rva": "0x73ad90", "result": "pass", "reason": "all-checks-passed", "attempts": 3}
{"task": "<task-id>", "unit": "reconstruction/<area>/<Class>.cpp", "attempts": 3, "blocker": null}
```

**Multi-unit (small) tasks.** A group directory holds `group.json`, a combined `BRIEF.md` and one
task directory per unit. Work unit by unit in the order the brief gives, one `attempt` per unit
directory (`attempt <group dir>` only prints each unit's counted/budget and last result). Write
`.local/handoffs/<group id>.jsonl`: one line per function and one task line per unit (its unit
task id), and return the same lines.
