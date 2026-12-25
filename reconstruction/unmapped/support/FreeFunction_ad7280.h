// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlendCurvead7280, kSmooth, kLinear, kFastStart, kFastEnd, EvaluateBlendCurvead7280, a_curve, a_fraction: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The shape of the way from 0 to 1.
enum BlendCurvead7280 : std::int32_t
{
    kSmooth = 0,     // level at both ends
    kLinear = 1,     // the plain fraction
    kFastStart = 2,  // starts with slope 1, level at the end
    kFastEnd = 3     // level at the start
};

float EvaluateBlendCurvead7280(BlendCurvead7280 a_curve, float a_fraction);
