// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b8d0 EffectSetting_14b8d0::Function14b8d0
// CI hash: 0x14b8d0 ?Function14b8d0@EffectSetting_14b8d0@@QEBA_NXZ
// Adapted bodies: none.
#include "EffectSetting_14b8d0.h"

// Returns whether the load count of the associated item is negative.
bool EffectSetting_14b8d0::Function14b8d0() const
{
    return associatedItemLoadedCount < 0;
}
