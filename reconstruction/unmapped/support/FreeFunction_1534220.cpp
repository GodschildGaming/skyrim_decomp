// Source exposure: mixed (community headers; the Fallout 3 sibling, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1534220 Function1534220
// CI hash: 0x1534220 ?Function1534220@@YAIUNiPoint3@@M@Z
// Adapted bodies: none known from outside this repository. FloorToFloat follows FloorOf in reconstruction/skyrim_shared/conditions/ConditionFunctions_33c150.cpp and NiPoint3::Unitize has the shape of the one in reconstruction/skyrim/ai/SweptShape_56b580.h.
// The origin check reports NiPoint3::Unitize as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16789 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16789 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_1534220.h"

// Packs a direction into six bits per axis, with the whole part of a value above them.
std::uint32_t Function1534220(NiPoint3 a_direction, float a_value)
{
    const float directionX = a_direction.x;
    const float directionY = a_direction.y;
    const float directionZ = a_direction.z;
    std::int32_t x = static_cast<std::int32_t>(FloorToFloat((directionX + 1.0f) * kPackedAxisScale));
    std::int32_t y = static_cast<std::int32_t>(FloorToFloat((directionY + 1.0f) * kPackedAxisScale));
    std::int32_t z = static_cast<std::int32_t>(FloorToFloat((directionZ + 1.0f) * kPackedAxisScale));
    std::int32_t value = static_cast<std::int32_t>(FloorToFloat(a_value));
    return (((((value << kPackedAxisBits) | z) << kPackedAxisBits) | y) << kPackedAxisBits) | x;
}
