// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x120e4f0 (reconstruction/unmapped/support/FreeFunction_120e4f0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// 0xbbe920 Functionbbe920
// CI hash: 0xbbe920 ?Functionbbe920@@YAMAEBUVector2@@0@Z
// Adapted bodies: Functionbbe920, from its twin 0x120e4f0 (reconstruction/unmapped/support/FreeFunction_120e4f0.cpp).
#include "FreeFunction_bbe920.h"

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
}

// The signed horizontal angle between two directions, from -pi to pi, by the engine's own arc tangent.
float Functionbbe920(const Vector2& a_from, const Vector2& a_to)
{
    float difference = Functionaabb90(a_to.x, a_to.y) - Functionaabb90(a_from.x, a_from.y);
    if (difference < -kPi) {
        difference += kTwoPi;
    }
    if (difference > kPi) {
        difference += -kTwoPi;
    }
    return difference;
}
