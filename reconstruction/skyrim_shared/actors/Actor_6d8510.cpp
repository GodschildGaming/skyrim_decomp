// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x6d45e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d8510 Actor::GetMaxWardPower
// CI hash: 0x6d8510 ?GetMaxWardPower@Actor@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x6d45e0 (skyrim_shared/actors/PlayerCharacter_6d45e0)
#include "Actor_6d8510.h"

// Returns the largest ward power stored with the actor's process, or minus one without a process.
float Actor::GetMaxWardPower() const
{
    if (currentProcess) {
        return currentProcess->Function727fa0();
    }
    return -1.0f;
}
