// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcd86e0 BSTDerivedCreator<BSXAudio2Audio,BSAudio>::Create
// CI hash: 0xcd86e0 ?Create@?$BSTDerivedCreator@VBSXAudio2Audio@@VBSAudio@@@@UEBAPEAVBSAudio@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BSXAudio2Audio_cd86e0.h"

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<BSXAudio2Audio, BSAudio>;
