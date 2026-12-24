// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6a15c0 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2280 Actor_6a2280::Function6a2280
// CI hash: 0x6a2280 ?Function6a2280@Actor_6a2280@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x6a15c0 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp)
#include "Actor_6a2280.h"

// Returns what the actor's process reports, or zero when the actor has no process.
std::uint32_t Actor_6a2280::Function6a2280() const
{
    if (currentProcess) {
        return currentProcess->Function6ff530();
    }
    return 0;
}
