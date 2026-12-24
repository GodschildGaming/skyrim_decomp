// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x28c020 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2624d0 BGSHazard_2624d0::Function2624d0
// CI hash: 0x2624d0 ?Function2624d0@BGSHazard_2624d0@@QEAAPEAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x28c020 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp)
#include "BGSHazard_2624d0.h"

// Returns what the impact data set holds for the material, or null when there is no impact data set.
void* BGSHazard_2624d0::Function2624d0(void* a_material)
{
    if (impactDataSet) {
        return impactDataSet->Function31e710(a_material);
    }
    return nullptr;
}
