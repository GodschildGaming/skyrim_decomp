// Source exposure: mixed (binary-analysis of the pinned image; community declarations, sibling names and PDB facts through gamebryo/nimain/NiQuaternion_ef8d30.h and gamebryo/nimain/NiSegment_f4e950.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneref9020, ToAngleAxis, a_rotation, a_angle, a_axis, kMinLength, kPi, length, inverse, ACos, a_value: GUESS(low)
// NiQuaternion, NiPoint3, w, x, y, z: from gamebryo/nimain/NiQuaternion_ef8d30.h and gamebryo/nimain/NiSegment_f4e950.h, labelled there
#pragma once

#include "gamebryo/nimain/NiQuaternion_ef8d30.h"
#include "gamebryo/nimain/NiSegment_f4e950.h"

#include <cmath>

// Only the compared function and its helper are declared; the class that owns them is not known.
class Owneref9020
{
public:
    // Vector parts shorter than this count as no rotation.
    static constexpr float kMinLength = 0.001f;
    static constexpr float kPi = 3.14159274f;

    // guess: splits a rotation into an angle and an axis; both are zero when the vector part is too short.
    static void ToAngleAxis(const NiQuaternion& a_rotation, float& a_angle, NiPoint3& a_axis);  // compared: 0xef9020

    // The arc cosine of the value: 0 when it is 1 or more, pi when it is not above -1.
    static float ACos(float a_value)
    {
        if (a_value > -1.0f) {
            if (a_value < 1.0f) {
                return std::acos(a_value);
            }
            return 0.0f;
        }
        return kPi;
    }
};
