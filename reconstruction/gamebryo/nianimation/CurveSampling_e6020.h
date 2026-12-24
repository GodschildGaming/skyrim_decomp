// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CurveSampling, s_stepCount, s_stepSize: GUESS(low); the owner is unknown, the names come from how the sampling loops use the two values
#pragma once

#include <cstdint>

// guess: the settings the curve code shares when it samples a curve at equal steps (used at 0xf8ed20 and 0xf951a0).
class CurveSampling
{
public:
    static std::int32_t s_stepCount;
    static float s_stepSize;
};
