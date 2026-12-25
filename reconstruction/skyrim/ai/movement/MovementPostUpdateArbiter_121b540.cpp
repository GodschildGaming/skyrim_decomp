// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling source f3_decomp, cited for a resemblance only; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations and the constructor are written from the pinned image listing and the image's run-time type information, and MovementArbiter follows the merged skyrim/ai/movement/MovementArbiter.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121b540 BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>::Create
// CI hash: 0x121b540 ?Create@?$BSTDerivedCreator@VMovementPostUpdateArbiter@@VMovementArbiter@@@@UEBAPEAVMovementArbiter@@XZ
// 0x121b7a0 MovementPostUpdateArbiter::MovementPostUpdateArbiter
// CI hash: 0x121b7a0 ??0MovementPostUpdateArbiter@@QEAA@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementPostUpdateArbiter_121b540.h"

// Starts with cleared deltas and no registry.
MovementPostUpdateArbiter::MovementPostUpdateArbiter() :
    deltas(),
    registry(nullptr)
{
}

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<MovementPostUpdateArbiter, MovementArbiter>;
