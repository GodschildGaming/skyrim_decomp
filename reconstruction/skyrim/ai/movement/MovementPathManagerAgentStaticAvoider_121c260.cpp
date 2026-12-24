// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations directly and through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121c260 BSTDerivedCreator<MovementPathManagerAgentStaticAvoider,MovementAgent>::Create
// CI hash: 0x121c260 ?Create@?$BSTDerivedCreator@VMovementPathManagerAgentStaticAvoider@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// 0x122f180 BSTDerivedCreator<MovementPathManagerAgentAvoidBox,MovementAgent>::Create
// CI hash: 0x122f180 ?Create@?$BSTDerivedCreator@VMovementPathManagerAgentAvoidBox@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementPathManagerAgentStaticAvoider_121c260.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<MovementPathManagerAgentStaticAvoider, MovementAgent>;
template struct BSTDerivedCreator<MovementPathManagerAgentAvoidBox, MovementAgent>;
