// Source exposure: mixed (the pinned image listing; community declarations; authorized sibling source, fo4-private@1b765c70, through the merged Owner3b7b80.h).
// Code origin: written from the pinned image listing, after the merged twin 0x3b7b80 (reconstruction/skyrim_shared/world/Owner3b7b80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8120 TESRace_3e8120::Function3e8120
// CI hash: 0x3e8120 ?Function3e8120@TESRace_3e8120@@QEAAPEAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x3b7b80 (reconstruction/skyrim_shared/world/Owner3b7b80.cpp); the twin follows a body of that sibling, which was not read for this unit
#include "TESRace_3e8120.h"

// Returns what the impact data set holds for the material, or null when there is no impact data set.
void* TESRace_3e8120::Function3e8120(void* a_material)
{
    if (impactDataSet) {
        return impactDataSet->Function31e710(a_material);
    }
    return nullptr;
}
