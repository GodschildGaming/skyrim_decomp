// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x328ea0 (skyrim_shared/audio/BGSReverbParameters); fields, callees and constants from this function's own listing.
// TESWaterForm_3072d0: GUESS(low); a view of TESWaterForm, whose merged declaration lacks this function. guess: the owner, from the field used and the class of the nearby 0x307100 and 0x3073b0
// GetAlphaFraction, kPercentToFraction3072d0: GUESS(low)
// TESWaterForm, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "TESWaterForm.h"

class TESWaterForm_3072d0 : public TESWaterForm
{
public:
    float GetAlphaFraction() const;
};
