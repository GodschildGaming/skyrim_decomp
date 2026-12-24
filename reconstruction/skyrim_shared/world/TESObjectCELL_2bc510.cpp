// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bc510 TESObjectCELL_2bc510::SetDataClipDist
// CI hash: 0x2bc510 ?SetDataClipDist@TESObjectCELL_2bc510@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x2bc350 (skyrim_shared/world/TESObjectCELL_2b9710.cpp)
#include "TESObjectCELL_2bc510.h"

// Stores the clip distance of the interior data, for an interior cell without sky lighting.
void TESObjectCELL_2bc510::SetDataClipDist(float a_value)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->clipDist = a_value;
    }
}
