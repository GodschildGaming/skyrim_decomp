// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bbed0 TESObjectCELL_2bbed0::SetAmbientColor
// CI hash: 0x2bbed0 ?SetAmbientColor@TESObjectCELL_2bbed0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp).
#include "TESObjectCELL_2bbed0.h"

// Sets the ambient colour of an interior cell that has lighting data and does not use sky lighting.
void TESObjectCELL_2bbed0::SetAmbientColor(PackedColor a_color)
{
    if ((cellFlags & kInterior) && !(cellFlagsHigh & kUseSkyLightingHigh) && interior) {
        interior->ambient = a_color;
    }
}
