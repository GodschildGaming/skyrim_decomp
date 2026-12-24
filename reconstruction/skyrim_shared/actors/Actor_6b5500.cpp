// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b5500 Actor_6b5500::DoGetRotationSpeed
// CI hash: 0x6b5500 ?DoGetRotationSpeed@Actor_6b5500@@UEAAMXZ
#include "Actor_6b5500.h"

// Returns the rotation speed kept in the process, or zero without a process.
float Actor_6b5500::DoGetRotationSpeed()
{
    if (currentProcess) {
        return Function723490(currentProcess);
    }
    return 0.0f;
}
