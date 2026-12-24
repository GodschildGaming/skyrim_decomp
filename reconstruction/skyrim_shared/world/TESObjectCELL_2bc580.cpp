// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bc580 TESObjectCELL_2bc580::SetLightFadeStart
// CI hash: 0x2bc580 ?SetLightFadeStart@TESObjectCELL_2bc580@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x2bc350 (skyrim_shared/world/TESObjectCELL_2b9710.cpp)
#include "TESObjectCELL_2bc580.h"

// Stores the distance at which lights start to fade, for an interior cell without sky lighting.
void TESObjectCELL_2bc580::SetLightFadeStart(float a_value)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->lightFadeStart = a_value;
    }
}
