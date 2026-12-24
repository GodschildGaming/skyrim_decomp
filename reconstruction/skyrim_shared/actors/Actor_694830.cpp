// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x692320 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x694830 Actor_694830::Function694830
// CI hash: 0x694830 ?Function694830@Actor_694830@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x692320 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp)
#include "Actor_694830.h"

// Hands the value on to the actor's process, when it has one.
void Actor_694830::Function694830(bool a_value)
{
    auto* process = static_cast<ActorProcess_694830*>(currentProcess);
    if (process) {
        process->Function6f71b0(a_value);
    }
}
