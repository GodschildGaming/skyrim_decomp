// Source exposure: mixed (the pinned image listing; community declarations, sibling names and PDB facts through gamebryo/nimain/NiQuaternion_ef8d30.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owneref8d70, Owneref8d70::Functionef8d70, ClampedACos, kPi, kEpsilon, a_value, a_q, angle, sine, coefficient, result: GUESS(low)
// NiQuaternion, w, x, y, z: from gamebryo/nimain/NiQuaternion_ef8d30.h, labelled there
#pragma once

#include <cmath>

#include "gamebryo/nimain/NiQuaternion_ef8d30.h"

constexpr float kPi = 3.14159274f;
constexpr float kEpsilon = 0.001f;

// The arc cosine of the value: 0 when it is 1 or more, pi when it is not above -1.
inline float ClampedACos(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return std::acos(a_value);
        }
        return 0.0f;
    }
    return kPi;
}

// Only the compared function is declared; the class that owns it is not known.
class Owneref8d70
{
public:
    // guess: the logarithm of a unit quaternion: w is 0 and x, y, z are the argument's, scaled by angle over sine
    // (by 1 when the sine is below kEpsilon in size).
    static NiQuaternion Functionef8d70(const NiQuaternion& a_q);  // compared: 0xef8d70
};
