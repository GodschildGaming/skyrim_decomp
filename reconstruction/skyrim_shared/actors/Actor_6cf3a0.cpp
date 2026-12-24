// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; authorized sibling source, fo4-private@1b765c70, through the merged Owner6cf3c0.h).
// Code origin: written from the pinned image listing, after the merged twin 0x6cf3c0 (reconstruction/skyrim_shared/actors/Owner6cf3c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cf3a0 Actor_6cf3a0::Function6cf3a0
// CI hash: 0x6cf3a0 ?Function6cf3a0@Actor_6cf3a0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x6cf3c0 (reconstruction/skyrim_shared/actors/Owner6cf3c0.cpp); the twin follows a body of that sibling, which was not read for this unit
#include "Actor_6cf3a0.h"

// Hands the value on to the actor's process, when it has one.
void Actor_6cf3a0::Function6cf3a0(float a_value)
{
    if (currentProcess) {
        currentProcess->Function727e30(a_value);
    }
}
