// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xb388e0 Ownerb388e0::Functionb388e0
// Adapted bodies: none.
// CI hash: 0xb388e0 ?Functionb388e0@Ownerb388e0@@SAHM@Z
#include "Ownerb388e0_b388e0.h"

namespace
{
    constexpr float        kPi = 3.14159274f;
    constexpr std::int32_t kAngleCount = 31;
    // The first angle is minus pi and the last one pi, so there is one step less than there are angles.
    constexpr float        kAngleStep = 2.0f * kPi / (kAngleCount - 1);
}

// guess: turns an angle into the number of a step. Compares a_angle with kAngleCount angles that are spaced evenly from
// minus pi to pi. Returns the number of the first one that a_angle does not exceed, or the number before it when a_angle
// is positive and not equal to that one. Returns kAngleCount when a_angle exceeds them all.
std::int32_t Ownerb388e0::Functionb388e0(float a_angle)
{
    std::int32_t i;
    for (i = 0; i < kAngleCount; ++i) {
        const float angle = i * kAngleStep - kPi;
        if (a_angle > angle) {
            continue;
        }
        if (a_angle > 0.0f && a_angle != angle) {
            return i - 1;
        }
        return i;
    }
    return i;
}
