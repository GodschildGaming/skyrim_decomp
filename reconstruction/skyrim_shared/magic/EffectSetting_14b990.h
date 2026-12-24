// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: adapted from its twin 0x14b8d0 (reconstruction/skyrim_shared/magic/EffectSetting_14b8d0.cpp); the member from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, effectLoadedCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// EffectSetting_14b990, EffectSetting_14b990::Function14b990: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of EffectSetting
#pragma once

#include "EffectSetting.h"

// The merged EffectSetting with one more function.
class EffectSetting_14b990 : public EffectSetting
{
public:
    bool Function14b990() const;  // compared: 0x14b990
};
