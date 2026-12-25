// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb388e0, Functionb388e0, kPi, kAngleCount, kAngleStep, a_angle, angle, i: GUESS(low); the owner is not identified
#pragma once

#include <cstdint>

class Ownerb388e0
{
public:
    // guess: turns an angle into the number of a step. Compares a_angle with kAngleCount angles that are spaced evenly from
    // minus pi to pi. Returns the number of the first one that a_angle does not exceed, or the number before it when a_angle
    // is positive and not equal to that one. Returns kAngleCount when a_angle exceeds them all.
    static std::int32_t Functionb388e0(float a_angle);  // compared: 0xb388e0
};
