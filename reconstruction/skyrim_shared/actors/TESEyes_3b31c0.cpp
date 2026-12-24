// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x2695f0 (reconstruction/skyrim_shared/forms/TESAmmo.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b31c0 TESEyes_3b31c0::Function3b31c0
// CI hash: 0x3b31c0 ?Function3b31c0@TESEyes_3b31c0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x2695f0 (reconstruction/skyrim_shared/forms/TESAmmo.cpp)
#include "TESEyes_3b31c0.h"

// Reports whether the eyes may be used for male characters.
bool TESEyes_3b31c0::Function3b31c0() const
{
    const bool excluded = ((flags >> kNotMaleBit) & 1) != 0;
    return !excluded;
}
