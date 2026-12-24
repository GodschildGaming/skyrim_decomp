// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map).
// Code origin: original, from the pinned image listing; the angle conversion has the same statements as ClampRotation in gamebryo/nimain/InvMarkerData_ffea50 (same change).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// The recipe is the fast-math one, as for other units of these folders: the comparisons with zero have no path for an unordered result.
// 0xff4100 AnimInteractionMark::SetHeading
// CI hash: 0xff4100 ?SetHeading@AnimInteractionMark@@QEAAXM@Z
// Adapted bodies: the angle conversion, from its twin 0xffea50 (gamebryo/nimain/InvMarkerData_ffea50), same change.
#include "AnimInteractionMark_ff4100.h"

// Brings an angle in radians into one turn and stores it as the heading.
void AnimInteractionMark::SetHeading(float angle)
{
    constexpr float kTwoPi = 6.2831855f;
    while (angle < 0.0f) {
        angle += kTwoPi;
    }
    while (angle >= kTwoPi) {
        angle -= kTwoPi;
    }
    heading = static_cast<std::uint16_t>(angle * 1000.0f);
}
