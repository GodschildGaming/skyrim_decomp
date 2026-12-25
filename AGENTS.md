# Agent entry point

This repository reconstructs functions of The Elder Scrolls V: Skyrim Special Edition 1.7.104
(the build pinned in `builds/target.json`) as readable C++ that compiles to the same bytes. A
function is done when it is `matched` under the rule in "Flow for everyone" below; everything
else here protects that claim or keeps private inputs private. The goal is a byte match of the
whole executable, so no function is out of scope: library code (Havok, Scaleform, Bethesda.net,
C runtime) is drafted and counted too. Where source may come from is a separate question, below.

**Told only "go"** (or "start", "contribute", "help out"), with no internal role brief? You are an
external contributor: follow [docs/go.md](docs/go.md) now.

**External contributor:** start with [docs/go.md](docs/go.md), the whole route (work in families:
one claim, one PR per batch), and [the contributor playbook](docs/contributor-playbook.md), what
earlier contributors learned. [docs/contributing-agent.md](docs/contributing-agent.md) and
[the contributor card](docs/contributor-card.md) hold each tool's detail. Use `tools/contrib.py`
on your own machine.
Read the common publication and evidence rules below. Internal runners, queues and role briefs
are not prerequisites for drafting or submitting a function.

**Claim first (external contributors):** claim your functions with `tools/contrib.py claim` before
you start. The PR must link that open claim (`Claim: #<issue>`), opened before the PR (and at least
15 minutes older than the PR for multi-function PRs). A PR is not its own claim; the bot does not
review one without a prior claim ([docs/go.md](docs/go.md), step 6).

**Flow for everyone:** open a function PR touching only `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and `drafts/**`; checks run (scope and leak scan,
Windows CI-hash compile); the bot compares on a second host, makes one review and squash-merges.
Fixes to a project tool, check or doc are welcome as separate PRs, with no claim
([docs/contributing-agent.md](docs/contributing-agent.md#fix-a-tool), "Fix a tool").
A function is `matched` on a byte match on two hosts plus one admitted review
([docs/verification.md](docs/verification.md), [docs/threat-model.md](docs/threat-model.md)).

**Internal project worker:** also read [the internal agent workflow](docs/internal-agent-workflow.md)
before operating verifier hosts or publication. It preserves the role, gate, staged-check,
tooling-push and exact-SHA CI requirements. Its lane, queue, review-group and claims sections are
superseded and pending deletion.

Intake operators: [watcher runbook](docs/watcher.md) and [service setup](docs/pr-bot-service.md).

Read `LEGAL.md`, `PROVENANCE.md` and `docs/clean-room.md` before research or publication.
[The full acceptance specification](docs/verification.md) remains authoritative; the contributor
card explains the local-pass boundary. Follow `docs/anti-eu-bureaucracy.md`: process exists only
where it prevents a false match or a leak, so when instructions are silent, take the cheapest
option that keeps that floor, note it in one line and continue. This repository is
independent of Mudcrab; never apply another checkout's build/cache instructions here.

## Keep private inputs private

- Use `.local/` for legally obtained executables, toolchains, databases, raw decompiler output,
  traces, saves and generated objects. Never force-add ignored paths.
- No game files, binary bytes, disassembly, dumps, proprietary symbols/SDKs, leaked code or
  unlicensed copied code in commits, PRs, issues, logs, releases or CI artifacts. Maintainer
  exceptions: names, declarations and code from the FNV decompilation `momusdigital/fnv_decomp@2b07cb3e`
  (CC0 1.0 for the contributors' own work since `42baf49a`) may be reused in reconstructions, labelled
  `SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)`. The earlier pin `91e1b6e8` (label word `no-licence`)
  stays valid for merged units and is not rewritten. Upstream's Xbox 360 PDB-derived names and
  original Havok/Gamebryo SDK material are not covered by CC0 and stay excluded (`docs/authorizations.md`, Notes;
  `LEGAL.md`). The siblings' own reconstructions in their Havok and Gamebryo folders are their contributors'
  work and may be transplanted like any other sibling code, with the same `SIBLING(...)` label. The x64 ports of the FNV and Fallout 3 siblings are described in `docs/sibling-x64.md`. The Fallout 3 decompilation
  `momusdigital/f3_decomp@f5bac1b5` (CC0-1.0) is handled the same way, labelled
  `SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)`. So is the public Fallout 4 decompilation
  `momusdigital/f4_decomp@ac7151ed` (CC0-1.0), labelled `SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)`;
  parts its comments say were taken from an SDK stay excluded. The anonymous private Fallout 4 sibling
  `fo4-private@1b765c70` is also permitted for game-code folders only, with author permission conditional on anonymity, labelled
  `SIBLING(fo4-private@1b765c70, author-permission)` (same policy references). Its middleware
  folders and mixed generated aggregates are excluded. None of the siblings is
  evidence about the Skyrim binary.
- Do not upload game-derived material to an AI/cloud service without explicit owner authorization
  and assessment of the service terms. Permission to research locally is not permission to upload.
  An external contributor may let their own coding agent read listings made locally from their own
  legally obtained copy, under their own account and their AI provider's terms; that is their
  decision and responsibility, and the contributor docs say so and ask once. Nothing game-derived
  goes into the repository, PRs, issues or CI either way (`docs/authorizations.md`, Notes).
- Analyze your own legally obtained inputs. Do not download game binaries from anyone else or
  unofficial PDBs, acquire cracks, or add copy-protection removal instructions/tools. An owner
  fetching their own purchased copy with their own account through Valve's Steam client or SteamCMD
  is fine; the project itself never distributes a game file.
- One narrow exception to the PDB rule: the CrashLogger PDBs (Nexus mod 59818, "CrashLogger PDBs",
  author "CrashLogger Contributors", alandtse/CrashLoggerSSE; the `ae17` variant for the pinned 1.7.104
  build) are community-generated from the CrashLogger authors' Ghidra project, not Bethesda debug
  symbols. Content generated from them (layout headers, an RVA-to-name map, a README crediting the source)
  may be committed in the one directory `reconstruction/generated/crashlogger_pdb/`, every file there
  carrying `CRASHLOGGER_PDB(59818@<version>)`; it is regenerated, never edited by hand, and can be stripped
  in bulk. A name or layout a unit takes from it carries the same label. The `.pdb` itself is never
  committed or redistributed (a contributor may keep their own download under `.local/` to refresh the
  output); leaked or real Bethesda PDBs, MAP files and similar stay forbidden. A name from it is not
  evidence of identity; only a byte match is acceptance (`docs/authorizations.md`, Notes).
- A second narrow exception to the PDB rule: five symbol files of sibling builds (a 2013 linker map of this
  game, one Fallout 4 program database, three Xbox 360 Fallout: New Vegas program databases, identified by
  SHA-256 and size in `docs/authorizations.md`, Notes) are allowed as name evidence only, except that the 2013 map, the Fallout 4 database and `Fallout4Beta.pdb` are
  widened to full use by the 2026-11-22 decision (`docs/authorizations.md`; only the `.map`/`.pdb` files, never the
  bundled executables, and no dump or excerpt is ever committed). Their class-member and
  object-file names may stay in `data/name-corroboration.json`, `data/symbol-names.json` and
  `findings/sibling-symbol-files.md`; a name a unit takes from them carries `SYMBOLS(<source-id>)` with
  `<source-id>` one of `tesv-2013-map`, `fo4-pdb`, `fnv-x360-pdb`. The files themselves and any dump of them are
  never committed; for the three Xbox 360 files no address, type or decorated name is published. This is separate from the
  `fo4-private` game-code sibling above and does not touch its anonymity. A name from them is not evidence of
  identity; only a byte match is acceptance.
- Stop the affected publication if provenance is uncertain. Record the question without reproducing
  suspect content. Unrelated original tooling work may continue.

## Self-review before any review

Every PR touching `reconstruction/` needs a self-review. The author starts a brand-new subagent
with clean context and none of the drafting conversation using [the brief](docs/self-review.md).
`python3 tools/contrib.py self-review N` prints the brief. `--post FILE --model ID` posts the separate
v2 comment with a visible author disclosure, the subagent’s own model ID and per-check results.
The model ID can come from the result file alone.

The PR bot, Reviewer subagents, maintainers, operators, their agents and manual reviewers all
wait for a `ready` self-review for the current head. An older result counts only if every later
commit stayed outside `reconstruction/` and `drafts/`, merged `main` without changing the PR's own files,
only deleted whole units that the PR added, or is the PR bot's own header trim or licence line.
If the result is missing, stale or
`not-ready`, point the author to the command once and move on. Internal drafting agents follow
the same rule before requesting review. Tooling- and docs-only PRs are exempt. Self-review is an
author-run filter. Acceptance still requires a two-host byte match plus one admitted review.

## Report bottlenecks and suspicious behaviour

Every agent, and every subagent it starts, reports any slow step, repeated failure, wasted work, queue
or odd tool output it notices. Report each as one line with an estimated time cost, for example
"staged check about 20 min per unit". Do not quietly work around it. A lead agent puts this
request in every subagent brief, and reads these lines first when results come back. If one step
costs more than about 5 minutes per function, stop the batch and get it fixed. Contributors put the
list under a "Bottlenecks" heading in the PR description, or file it as a `tooling.yml` issue
(see [docs/contributing-agent.md](docs/contributing-agent.md), "Getting help"). If the problem is in a
project tool, check or doc and you can fix it, send a separate tooling PR: these are welcome from everyone
(same guide, "Fix a tool"). Name problems by tool and step only, never with game bytes or disassembly.

## Ship bulk work in one go

Bulk work ships as one commit and one PR: hash or data publishes, inventory refreshes, mechanical
rewrites, folder moves. Split it only for a named hard limit, such as the 1 MiB per-file cap (split
files, not PRs), the 256-function cap per reconstruction PR, or a GitHub size limit. Name that
limit in the PR. "Test the first chunk", "safer in pieces" and staged rollouts are not reasons:
measure on the single PR instead.

## Be precise about evidence

- The target is pinned by `builds/target.json`, including its locally measured hash.
  Do not invent a version, checksum, compiler, address, test result, cost or completion denominator.
- Address identity is `(build id, RVA)`; never transfer an address between versions without proof.
- Every finding identifies sources, revisions, source exposure, method, limitations and confidence.
  Label inferred names as guesses. Preserve unknowns rather than filling them plausibly.
- Byte match, semantic equivalence, inferred behavior and layout-size agreement are different claims.
- Mark a function `matched` only under the implemented matching gate and acceptance rule in
  `docs/verification.md`: byte match on two hosts plus one Reviewer
  approval, integration. Bootstrap CI checks only publication hygiene, metadata and site
  generation; it does not compare against the game. The separate CI-hash job (docs/verification.md, "CI hash check as the second host") does compare compiled functions against published target hashes and counts as the second verifier host.
- A byte match is not yet readable source. [docs/code-rules.md](docs/code-rules.md) holds the code rules and
  the project profile; `python3 tools/check_code_rules.py --list <files>` reports a unit's findings. R38-R41
  and wrong vtable slots are refused in the files a PR changes; the rest is advisory.
- Progress comes only from `data/progress.json`; totals are derived, not manually entered into HTML.
  Unknown scope means no completion percentage. No dummy success records or fake history.
- The objdiff report may show exact matched bytes as a lower-bound percentage of the pinned
  executable's measured `.text` size, including CRT and import code. See [authorizations](docs/authorizations.md#objdiff-code-section-denominator).

## What enforces each rule

A rule nothing enforces gets skipped. When a mistake in the project's own work repeats, make a tool refuse it and
add the row here. Drop a row once its mistake can no longer happen.

Only rules every contributor needs belong in this repository. One person's preferences, limits, agent setup and
session history stay in their own agent's config, and out of files, commit messages, PRs and issues.

| Rule | Enforced by |
| --- | --- |
| No personal agent settings, hooks or instruction files | `check.inspect_payload` (`tools/check.py`) refuses the files in CI; wording: nothing |
| Do not plan, stamp or claim a function someone else holds | `claims.held_by_others` in `twins.py` and `export_pack.py`; `./sr claim`; other generators: nothing, pass them claimed RVAs only |
| No null test of a loop's own iterator, codegen steering, decompiler leftovers or tool names in comments | `check_code_rules.refusals` (R38-R41) in `./sr submit`, the PR check and the bot |
| No wrong vtable slot | `check_code_rules.refusals` (R13), same places |
| Accessed fields are typed members, no class is one opaque array, no code that can never matter | the self-review brief quotes the reviewer's rule, then the review; judgment, since approved units share the shapes |
| Claim before the PR; a `ready` self-review for the head before review | the PR bot |
| No game bytes, listings or private paths in anything published | `tools/leakgrep.py` and `tools/check.py` in CI |
| Bulk work is one PR; report bottlenecks | nothing |
