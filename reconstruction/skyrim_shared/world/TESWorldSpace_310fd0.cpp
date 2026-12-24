// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x310d70 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x310fd0 TESWorldSpace_310fd0::Function310fd0
// CI hash: 0x310fd0 ?Function310fd0@TESWorldSpace_310fd0@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: the compared body, from its twin 0x310d70 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp)
#include "TESWorldSpace_310fd0.h"

// Hands the reference on to the persistent cell's Function2c1800, when the world space has a persistent cell.
void TESWorldSpace_310fd0::Function310fd0(TESObjectREFR* a_reference)
{
    if (persistentCell) {
        persistentCell->Function2c1800(a_reference);
    }
}
