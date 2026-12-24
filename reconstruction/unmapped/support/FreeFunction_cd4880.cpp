// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x328e80 (skyrim_shared/audio/BGSReverbParameters); fields, callees and constants from this function's own listing.
// 0xcd4880 Functioncd4880
// CI hash: 0xcd4880 ?Functioncd4880@@YAMAEBG@Z
// Adapted bodies: the compared body, from its twin 0x328e80 (skyrim_shared/audio/BGSReverbParameters)
#include "FreeFunction_cd4880.h"

static constexpr float kPercentToFractioncd4880 = 0.01f;

// Returns one hundredth of the stored whole number.
float Functioncd4880(const std::uint16_t& a_percent)
{
    return static_cast<float>(a_percent) * kPercentToFractioncd4880;
}
