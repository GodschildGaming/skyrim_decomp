// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bc5f0 TESObjectCELL_2bc5f0::SetLightFadeEnd
// CI hash: 0x2bc5f0 ?SetLightFadeEnd@TESObjectCELL_2bc5f0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x2bc350 (skyrim_shared/world/TESObjectCELL_2b9710.cpp)
#include "TESObjectCELL_2bc5f0.h"

// Stores the distance at which lights have faded out, for an interior cell without sky lighting.
void TESObjectCELL_2bc5f0::SetLightFadeEnd(float a_value)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->lightFadeEnd = a_value;
    }
}
