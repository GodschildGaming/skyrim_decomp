// Source exposure: mixed (community declarations; the image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the absolute values of floats are taken without a round trip through double, which only the fast floating-point recipe gives.
// 0x5e79e0 ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier
// Adapted bodies: none
#include "ValueModifierEffect_5e79e0.h"

#include <cmath>

// Gives the size of the value relative to the magnitude, clamped to the range 0 to 1. The magnitude is
// first scaled by the given factor when the effect modifies on update. A value near zero gives 0; a
// magnitude near zero gives 1.
float ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier(float a_mult) const
{
    float share = 0.0f;
    if (std::fabs(value) > kSmallestValue) {
        float magnitudeNow = GetMagnitude();
        if (ShouldModifyOnUpdate()) {
            magnitudeNow *= a_mult;
        }
        if (std::fabs(magnitudeNow) > kSmallestValue) {
            const float ratio = std::fabs(value / magnitudeNow);
            const float atLeastZero = ratio > 0.0f ? ratio : 0.0f;
            share = atLeastZero < 1.0f ? atLeastZero : 1.0f;
        } else {
            share = 1.0f;
        }
    }
    return share;
}
