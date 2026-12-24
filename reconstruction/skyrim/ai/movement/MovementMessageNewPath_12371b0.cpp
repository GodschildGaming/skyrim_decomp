// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12371b0 BSTDerivedCreator<MovementMessageNewPath,MovementMessage>::Create
// CI hash: 0x12371b0 ?Create@?$BSTDerivedCreator@VMovementMessageNewPath@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1237300 BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>::Create
// CI hash: 0x1237300 ?Create@?$BSTDerivedCreator@VMovementMessagePathComplete@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1237450 BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>::Create
// CI hash: 0x1237450 ?Create@?$BSTDerivedCreator@VMovementMessagePathFailed@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217020 BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>::Create
// CI hash: 0x1217020 ?Create@?$BSTDerivedCreator@VMovementMessageActivateDoor@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217a10 BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>::Create
// CI hash: 0x1217a10 ?Create@?$BSTDerivedCreator@VMovementMessageWarpToLocation@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217e40 BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>::Create
// CI hash: 0x1217e40 ?Create@?$BSTDerivedCreator@VMovementMessageWarpToMultiple@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementMessageNewPath_12371b0.h"

// The explicit instances emit the creators' vftables and their functions.
template struct BSTDerivedCreator<MovementMessageNewPath, MovementMessage>;
template struct BSTDerivedCreator<MovementMessagePathComplete, MovementMessage>;
template struct BSTDerivedCreator<MovementMessagePathFailed, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageActivateDoor, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageWarpToLocation, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageWarpToMultiple, MovementMessage>;
