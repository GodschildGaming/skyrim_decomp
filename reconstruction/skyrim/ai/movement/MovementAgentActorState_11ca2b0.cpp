// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; the creator template from the sibling declarations).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the constructor follows this repository's unit for 0x11ca500
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// CI hash: 0x11ca2b0 ?Create@?$BSTDerivedCreator@VMovementAgentActorState_11ca2b0@@VMoveAgentBase00@@@@UEBAPEAVMoveAgentBase00@@XZ
// 0x11ca2b0 BSTDerivedCreator<MovementAgentActorState, MovementAgent>::Create
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h; the inlined constructor, from its twin 0x11ca500 (unmapped/support/MovementAgentActorState_11ca500.cpp)
#include "MovementAgentActorState_11ca2b0.h"

// The explicit instance emits the creator's vftable and with it the compared Create.
template struct BSTDerivedCreator<MovementAgentActorState_11ca2b0, MoveAgentBase00>;
