// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// 0x7a70f0 BSTDerivedCreator<MovementMessageMovementTypeChange, MovementMessage>::Create
// CI hash: 0x7a70f0 ?Create@?$BSTDerivedCreator@VMovementMessageMovementTypeChange@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// Adapted bodies: BSTDerivedCreator::Create, BSTDerivedCreator::Destroy from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementMessageMovementTypeChange_7a70f0.h"

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<MovementMessageMovementTypeChange, MovementMessage>;
