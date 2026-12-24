// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: adapted from its twin 0x14b8d0 (reconstruction/skyrim_shared/magic/EffectSetting_14b8d0.cpp); the member from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b990 EffectSetting_14b990::Function14b990
// CI hash: 0x14b990 ?Function14b990@EffectSetting_14b990@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x14b8d0 (reconstruction/skyrim_shared/magic/EffectSetting_14b8d0.cpp).
#include "EffectSetting_14b990.h"

// Returns whether the load count of the effect is negative.
bool EffectSetting_14b990::Function14b990() const
{
    return effectLoadedCount < 0;
}
