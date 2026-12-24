// Source exposure: mixed (community headers; CrashLogger PDB names; reconstruction/skyrim_shared/conditions/ConditionFunctions_3347e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default floating point model adds an unordered test to the zero comparison
// 0xedbdc0 NiPoint3::GetPolarAngle
// CI hash: 0xedbdc0 ?GetPolarAngle@NiPoint3@@QEBAMXZ
// Adapted bodies: none
#include "NiPoint3_edbdc0.h"

#include <cmath>

constexpr float kPi = 3.14159274f;
constexpr float kHalfPi = 1.57079637f;
constexpr float kThreeHalvesPi = 4.71238899f;
constexpr float kTwoPi = 6.28318548f;

// Returns the angle of the vector in the horizontal plane before it is brought into range.
// NOTE: a vector with both parts zero gets the same angle as one along the negative x axis.
inline float RawPolarAngle(float a_x, float a_y)
{
    if (a_y != 0.0f) {
        float angle = atanf(a_x / a_y);
        if (a_y < 0.0f) {
            angle += kPi;
        }
        return angle;
    }
    return a_x > 0.0f ? kHalfPi : kThreeHalvesPi;
}

// Brings an angle into the range zero to a full turn.
inline float WrapAngle(float a_angle)
{
    while (a_angle < 0.0f) {
        a_angle += kTwoPi;
    }
    while (a_angle > kTwoPi) {
        a_angle += -kTwoPi;
    }
    return a_angle;
}

// Returns the angle of the vector in the horizontal plane, measured from the y axis, in the range zero to a full turn.
float NiPoint3::GetPolarAngle() const
{
    return WrapAngle(RawPolarAngle(x, y));
}
