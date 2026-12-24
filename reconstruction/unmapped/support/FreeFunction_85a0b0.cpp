// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x85a0b0 Function85a0b0
// CI hash: 0x85a0b0 ?Function85a0b0@@YAMMM@Z
// Adapted bodies: none
#include "FreeFunction_85a0b0.h"

constexpr float kRadiansPerDegree = 0.017453292f;

// Turns an arc length on a circle into an angle in radians, kept between the two limits.
float Function85a0b0(float a_arc, float a_radius)
{
    const float angle = a_arc / a_radius;
    const float maxAngle = g_maxAngleDegrees20a23c8 * kRadiansPerDegree;
    if (angle > maxAngle) {
        return maxAngle;
    }
    const float minAngle = g_minAngleDegrees20a23b0 * kRadiansPerDegree;
    return minAngle > angle ? minAngle : angle;
}
