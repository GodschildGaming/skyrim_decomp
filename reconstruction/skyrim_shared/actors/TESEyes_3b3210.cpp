// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x28e810 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b3210 TESEyes_3b3210::Function3b3210
// CI hash: 0x3b3210 ?Function3b3210@TESEyes_3b3210@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x28e810 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp)
#include "TESEyes_3b3210.h"

// Reports whether the eyes may be used for female characters.
bool TESEyes_3b3210::Function3b3210() const
{
    const bool excluded = ((flags >> kNotFemaleBit) & 1) != 0;
    return !excluded;
}
