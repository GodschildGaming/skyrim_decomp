// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; authorized sibling source, fo4-private@1b765c70, through the merged Owner69fa00.h).
// Code origin: written from the pinned image listing, after the merged twin 0x69fa00 (reconstruction/skyrim_shared/actors/Owner69fa00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6adf20 Actor_6adf20::Function6adf20
// CI hash: 0x6adf20 ?Function6adf20@Actor_6adf20@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x69fa00 (reconstruction/skyrim_shared/actors/Owner69fa00.cpp); the twin follows a body of that sibling, which was not read for this unit
#include "Actor_6adf20.h"

// Hands the value on to the actor's process, when it has one.
void Actor_6adf20::Function6adf20(bool a_value)
{
    if (currentProcess) {
        currentProcess->Function7013c0(a_value);
    }
}
