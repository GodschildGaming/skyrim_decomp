// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7aa9a0 BSTDerivedCreator<MovementTweenerAgentAnimationDriven,MovementAgent>::Create
// CI hash: 0x7aa9a0 ?Create@?$BSTDerivedCreator@VMovementTweenerAgentAnimationDriven@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// 0x7ab280 BSTDerivedCreator<MovementTweenerAgentNodeFollower,MovementAgent>::Create
// CI hash: 0x7ab280 ?Create@?$BSTDerivedCreator@VMovementTweenerAgentNodeFollower@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementTweenerAgentAnimationDriven_7aa9a0.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<MovementTweenerAgentAnimationDriven, MovementAgent>;
template struct BSTDerivedCreator<MovementTweenerAgentNodeFollower, MovementAgent>;
