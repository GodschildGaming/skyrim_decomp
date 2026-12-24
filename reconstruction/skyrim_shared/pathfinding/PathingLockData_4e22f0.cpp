// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4e22f0 BSTDerivedCreator<PathingLockData,BSPathingLockData>::Create
// CI hash: 0x4e22f0 ?Create@?$BSTDerivedCreator@VPathingLockData@@VBSPathingLockData@@@@UEBAPEAVBSPathingLockData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "PathingLockData_4e22f0.h"

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<PathingLockData, BSPathingLockData>;
