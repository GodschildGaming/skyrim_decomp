// Source exposure: mixed (the pinned image listing; through the included merged headers, its RTTI, community declarations, CrashLogger PDB and address library names).
// Code origin: adapted from the merged twin skyrim_shared/actors/Actor.cpp (0x6d92b0) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6cc6e0 Actor_6cc6e0::Function6cc6e0
// CI hash: 0x6cc6e0 ?Function6cc6e0@Actor_6cc6e0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x6d92b0 (reconstruction/skyrim_shared/actors/Actor.cpp).
#include "Actor_6cc6e0.h"

// Returns the float at 0x2B8 of the process's middle-high data, or zero when the actor has no process.
float Actor_6cc6e0::Function6cc6e0() const
{
    return currentProcess ? currentProcess->Function727e50() : 0.0f;
}
