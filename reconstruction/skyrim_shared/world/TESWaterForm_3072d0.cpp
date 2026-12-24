// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x328ea0 (skyrim_shared/audio/BGSReverbParameters); fields, callees and constants from this function's own listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3072d0 TESWaterForm_3072d0::GetAlphaFraction
// CI hash: 0x3072d0 ?GetAlphaFraction@TESWaterForm_3072d0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x328ea0 (skyrim_shared/audio/BGSReverbParameters)
#include "TESWaterForm_3072d0.h"

static constexpr float kPercentToFraction3072d0 = 0.01f;

// Returns one hundredth of the water's stored alpha, read as an unsigned byte.
float TESWaterForm_3072d0::GetAlphaFraction() const
{
    return static_cast<float>(static_cast<std::uint8_t>(alpha)) * kPercentToFraction3072d0;
}
