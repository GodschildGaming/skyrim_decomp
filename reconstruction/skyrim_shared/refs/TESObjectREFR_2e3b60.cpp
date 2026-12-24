// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2e3c40 (reconstruction/skyrim_shared/refs/TESObjectREFR.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e3b60 TESObjectREFR_2e3b60::Function2e3b60
// CI hash: 0x2e3b60 ?Function2e3b60@TESObjectREFR_2e3b60@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x2e3c40 (reconstruction/skyrim_shared/refs/TESObjectREFR.cpp).
#include "TESObjectREFR_2e3b60.h"

// Tells whether the reference places a light and has the unnamed form flag 0x200.
bool TESObjectREFR_2e3b60::Function2e3b60() const
{
    return objectReference->formType == kLight && (formFlags & kUnknownFlag200) != 0;
}
