// Source exposure: mixed (community headers; sibling source through the merged twin; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x74c520.
// Sibling source: fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:773 (PlayerCharacter::HasBeenAttacked; through the merged twin, the sibling file was not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e97f0 ActorProcess::Function6e97f0
// CI hash: 0x6e97f0 ?Function6e97f0@ActorProcess@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x74c520 (skyrim_shared/actors/PlayerCharacter_7423b0)
#include "ActorProcess_6e97f0.h"

// Tells whether the top flag of the low process flags is set.
bool ActorProcess::Function6e97f0() const
{
    return (lowProcessFlags >> 7) != 0;
}
