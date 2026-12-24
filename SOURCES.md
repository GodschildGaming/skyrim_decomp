# References and attribution

Reviewed 2026-11-11, updated 2026-11-12. These references informed project organization and
research direction. No upstream source, text passages, logos, screenshots or site assets were
copied into this repo, except the attributed excerpts listed under CommonLibSSE-NG below and the
names labelled by origin in `reconstruction/` (`PROVENANCE.md`). Reported upstream achievements
have not been independently reproduced here. `tools/check_origin.py` lists, for local use, every
reconstruction body close to a same-named body in the pinned community or FNV checkouts.

- [momusdigital/fnv_decomp](https://github.com/momusdigital/fnv_decomp), pinned at
  `2b07cb3ec4b7aa11be96c7567914e11731aebeaf` (pinned; earlier pin `91e1b6e8`, kept valid for merged units):
  reconstruction and comparison workflow. CC0 1.0 for the contributors' own work from `42baf49a`;
  Xbox 360 PDB-derived names and Havok/Gamebryo material are excluded. By maintainer decision
  (`docs/authorizations.md`, Notes) its names, declarations and code at the current pin may be reused in reconstructions, labelled
  `SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)`, with each reused body cited by a
  `Sibling source:` line in the unit header; its tools are not copied and its tree is not
  vendored. Units with such lines: `netimmerse/NiPSysModifier` (LinkObject, RegisterStreamables,
  ProcessClone) and `bsengine/BSLightingShaderMaterialBase` (NiRefObject reference counting); both
  declare close parallels found after drafting, not recorded copies.
- [lemiur/Game-Decompilation-Skill-For-Claude](https://github.com/lemiur/Game-Decompilation-Skill-For-Claude),
  pinned at `f49d2153f8ad9279262a720c88b5d337e7c63534`, licensed CC-BY-4.0
  (`licenses/CC-BY-4.0.txt`). Author lemiur gave permission to copy, adapt and credit on PR #572.
  Adapted, with modifications, into `.claude/skills/matcher` (with `levers.md`), `.claude/skills/permute` and
  `.claude/skills/wall-identifier`; each directory has a `NOTICE.md`. Generic prose only: the source contains no game
  bytes, disassembly or symbols. Not an evidence source about the Skyrim binary. Other skills in that repo were not imported.
- [momusdigital/f3_decomp](https://github.com/momusdigital/f3_decomp), at
  `f5bac1b54fc8fde16294c1d6779f27407d0a117b`: Fallout 3 reconstruction. LICENSE is CC0 1.0. By
  maintainer decision (`docs/authorizations.md`, Notes) used like the FNV one, labelled
  `SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)`, a reused body cited by a `Sibling source:`
  line; not vendored.
- [momusdigital/f4_decomp](https://github.com/momusdigital/f4_decomp), at
  `ac7151ed0bb37ac342190af869627c2e9fe00e5a`: Fallout 4 (1.10.163) reconstruction. LICENSE is CC0 1.0 for the
  contributors' own work; bundled libraries keep their own licences. By maintainer decision
  (`docs/authorizations.md`, Notes) used like the Fallout 3 one, labelled
  `SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)`; not vendored.
- [momusdigital/fnv_decomp_exe](https://github.com/momusdigital/fnv_decomp_exe), reviewed at
  `d11951cb936c38252cefbc99eb69d777bf5decd2`: separate local executable-building project.
  Its LICENSE grants no license. Linked as a reference only; Skyrim building is not implemented.
- [FNV report](https://www.fnvdecomp.com/) and [method](https://www.fnvdecomp.com/how):
  public progress, verification and scope communication. Reference only; no reuse permission assumed.
- [Fallout 3 report](https://f3decomp.com/) and [method](https://f3decomp.com/how):
  active-project reporting and work organization. Reference only; no reuse permission assumed.
- [ByteBard97/skyrim-re-toolkit](https://github.com/ByteBard97/skyrim-re-toolkit), reviewed at
  `b5039b37de51c78a04d0319fbdb4c436a339853a`: type archives and runtime research tooling.
  README reports MIT for toolkit/community headers and Apache-2.0 for the parser extension;
  verify actual license files and dependency revisions before importing. Not vendored here.
- [aers/EngineFixesSkyrim64](https://github.com/aers/EngineFixesSkyrim64), pinned at
  `b289e3deae71ce3915bb19c5faeeda8bf6c6a25c`: names read from its comments and hook names next to
  Address Library ids, written to `data/enginefixes-names.tsv` by `tools/enginefixes_names.py`
  (labels `COMMUNITY(aers/EngineFixesSkyrim64@b289e3d, MIT)`). Licence: MIT, verified from `LICENSE`
  at that revision (Copyright 2025 aers). Names only; no source is vendored, built or executed, and
  the names are community guesses, never evidence of identity.
- [CharmedBaryon/CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG), pinned at
  `b93280e832f263dbef44e44cbe2936622a02f91a`: reverse-engineered community declarations, the main
  naming source (labels `COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)`). Licence: MIT,
  verified from `LICENSE` at that revision (Copyright (c) 2018 Ryan-rsm-McKenzie). No tree is
  vendored and it is not a build dependency, but small excerpts are adapted into reconstruction
  units:
  - upstream files: `include/RE/N/NiBinaryStream.h` and `src/RE/N/NiBinaryStream.cpp` (the
    ReadFn and WriteFn aliases and the read, write, put, binary_read and binary_write bodies),
    `include/RE/N/NiObject.h` (the inline AsNode to AsBhkLimitedHingeConstraint bodies),
    `src/RE/N/NiObject.cpp` (the IsEqual body), `include/RE/A/ActorState.h` (the IsUnconscious
    body), `include/RE/B/BSTArray.h` (the operator[] body), `include/RE/B/BSLightingShaderMaterialBase.h`
    (the class's virtual and member list), and the logic of `src/RE/N/NiRefObject.cpp` (reference
    counting, rewritten with compiler intrinsics);
  - units carrying excerpts: `bsengine/BSLightingShaderMaterialBase.h`, `netimmerse/NiNode.h`,
    `netimmerse/NiObject.h` and `.cpp`, `netimmerse/NiPSysModifier.h`, `actors/Actor.h` and
    `magic/MagicCaster.h`; each header names the bodies it adapts;
  - changes made: asserts dropped, binary_read and binary_write defined inline, read and write
    folding in binary_read and binary_write and returning true in NiPSysModifier, NiRTTI's name
    read through its member, BSTArray's data member indexed directly;
  - notice: each of those headers keeps NG's MIT notice verbatim, as the licence requires.
- [powerof3/CommonLibSSE](https://github.com/powerof3/CommonLibSSE), pinned at
  `654e55f7979c1733033d5dbef176e43827bac944`: a fork of CommonLibSSE, used as a naming source only
  (labels `COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)`). Licence: GPL-3.0-or-later per its
  `COPYING` at that revision (its `licenses/LICENSE-MIT.txt` keeps the original MIT notice for
  historical attribution). By maintainer decision (`docs/authorizations.md`, Notes) its names may
  appear in published reconstruction sources, and a file using them states GPL-3.0 in its
  header. No body is adapted from it: where it carries the same body as NG, the body is cited to NG.
- [meh321/AddressLibraryDatabase](https://github.com/meh321/AddressLibraryDatabase), pinned at
  `0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91`: its `skyrimae.rename` name list is a naming source
  (labels `COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)`). No licence file; used
  with the author's permission as reported by the maintainer (`docs/authorizations.md`). Nothing
  is vendored; only names are used.
- [pnggroup/libpng](https://github.com/pnggroup/libpng), pinned at
  `413ed2824658e4ee850fb2543973b3c221f7f006` (tag `v1.2.18`): upstream source of the libpng code in the
  target. libpng licence, verified from `LICENSE` and `png.h` at that revision
  (`licenses/libpng-1.2.18.txt`); details in `PROVENANCE.md`. Nothing is imported yet.
- [microsoft/DirectXMath](https://github.com/microsoft/DirectXMath), pinned at
  `d9639569f69b0c3557ccfeeccca0c84f251555ab`,
  [microsoft/DirectXTex](https://github.com/microsoft/DirectXTex), pinned at
  `95231b6eec2af31d74ef71454059efcac9402849` (also read at `8fe9c87dece69b844819e336ee1cb3c7e929fc48`, whose 2015 notice
  is in `licenses/DirectXTex-8fe9c87d.txt`), and [nothings/stb](https://github.com/nothings/stb), pinned at
  `21866938dc8288aec83f31bb02e655a0d3847cd7`: a unit may adapt their code under MIT with the library's one-line
  notice (`PROVENANCE.md`; texts in `licenses/`). stb is also offered as public domain; this project uses the MIT option.
- [gameswf](https://sourceforge.net/p/tu-testbed/code/), Subversion r1714, folder `trunk/tu-testbed/gameswf` (public
  domain, only the files listed in `licenses/gameswf-r1714.txt`), and
  [FaceGenBaseLibrary](https://github.com/SingularInversions/FaceGenBaseLibrary) at
  `b114073e8d7b90a49198f27049035f966625fea6`, `source/LibFgBase` only (MIT). Neither is shown to be in the target
  (`docs/authorizations.md`, #4386; `PROVENANCE.md`). Nothing is imported yet.
- [madler/zlib](https://github.com/madler/zlib) at `30a1c7065dc1dc2c2ed68ed403792b660bfdd805` (`v1.2.7`, zlib licence),
  [lz4/lz4](https://github.com/lz4/lz4), folder `lib/` with xxHash, at `d86dc916771c126afb797637dda9f6421c0cb998` (`r131`,
  BSD 2-Clause), [libtom/libtomcrypt](https://github.com/libtom/libtomcrypt) at
  `bbc52b9e1bf4b22ac4616e667b06d217c6ab004e` (`1.17`, public domain) and
  [open-source-parsers/jsoncpp](https://github.com/open-source-parsers/jsoncpp) at
  `d84702c9036505d0906b2f3d222ce5498ec65bc6` (`1.6.5`, public domain or MIT; MIT is used): a unit may adapt their code with the
  library's label and one-line notice (`PROVENANCE.md`; texts in `licenses/`).
- [Mudcrab](https://github.com/Mudcrab-Team/mudcrab): independent Rust engine implementation;
  contextual link only. No source or research material has been transferred between repos.

Original code in this bootstrap uses the Python standard library. GitHub Actions referenced in
workflows execute as hosted dependencies, pinned by commit. No third-party runtime code is bundled.
Future imports need a separate attribution entry with exact revision, license, paths and changes.

## Additive contributor declaration kit

`reconstruction/declarations/*.h` adapts declarations only from CharmedBaryon/CommonLibSSE-NG
`b93280e832f263dbef44e44cbe2936622a02f91a` (MIT): `include/RE/N/NiRefObject.h`, `NiObject.h`,
`NiObjectNET.h`, `NiAVObject.h`, `NiNode.h`, `include/RE/B/BaseFormComponent.h`, `BSTEvent.h`
and `include/RE/T/TESForm.h`, with reference types from `include/RE/F/FormTypes.h` and
`include/RE/B/BSCoreTypes.h`. `tools/declaration_kit.py` removes bodies, version macros and
implementation comments; preserves virtual signatures/slot order; replaces member regions with
explicitly unknown storage; retains full MIT notices. Sizes/slots remain community hypotheses,
not target evidence. No upstream tree or game-derived class table is included.

The contributor renderer may prepare other classes from these pinned NG headers, falling back
to the permitted powerof3/CommonLibSSE revision above. Adapted declarations retain their origin
labels, MIT attribution and GPL-3.0-or-later notices when applicable.
`licenses/CommonLibSSE-GPL-3.0.txt` retains the full, unmodified `COPYING.txt` from
powerof3 at the pinned revision; it applies to GPL-derived declarations, not the MIT-only kit.
No community implementation body is adapted by the declaration-kit generator.

The full MIT licence text of CommonLibSSE-NG (Copyright (c) 2018 Ryan-rsm-McKenzie) is kept once in
`licenses/CommonLibSSE-NG.txt`; unit headers carry the one-line `SPDX-License-Identifier: MIT
(CommonLibSSE-NG declarations, ...)` notice that points at it.
