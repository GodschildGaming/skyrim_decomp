// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bbfc0 TESObjectCELL_2bbfc0::SetDirectionalColor
// CI hash: 0x2bbfc0 ?SetDirectionalColor@TESObjectCELL_2bbfc0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp).
#include "TESObjectCELL_2bbfc0.h"

// Sets the directional light colour of an interior cell that has lighting data and does not use sky lighting.
void TESObjectCELL_2bbfc0::SetDirectionalColor(PackedColor a_color)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->directional = a_color;
    }
}
