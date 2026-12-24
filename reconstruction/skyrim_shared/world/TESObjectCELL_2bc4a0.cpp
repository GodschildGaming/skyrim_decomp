// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bc4a0 TESObjectCELL_2bc4a0::Function2bc4a0
// CI hash: 0x2bc4a0 ?Function2bc4a0@TESObjectCELL_2bc4a0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x2bc350 (skyrim_shared/world/TESObjectCELL_2b9710.cpp)
#include "TESObjectCELL_2bc4a0.h"

// Stores the value at offset 4C of the interior data, for an interior cell without sky lighting.
void TESObjectCELL_2bc4a0::Function2bc4a0(float a_value)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->fogClamp = a_value;
    }
}
