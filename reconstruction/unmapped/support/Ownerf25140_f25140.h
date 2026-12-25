// Source exposure: mixed (binary-analysis of the pinned image; community declarations in gamebryo/nimain/NiNode_ee1330.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf25140, RayHitsBound, a_object, a_origin, a_direction, bound, difference, projection, separation: GUESS(low)
// NiAVObject, NiPoint3, NiBound, worldBound, GetCenter, GetRadius, operator-, Dot, SqrLength: from gamebryo/nimain/NiNode_ee1330.h, labelled there
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiNode_ee1330.h"

static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

class Ownerf25140
{
public:
    // Reports whether the ray from the origin along the direction reaches the object's world bound: true when the origin
    // lies in or on that sphere; otherwise true only when the direction points towards its center and the line of the ray
    // meets it.
    static bool RayHitsBound(const NiAVObject& a_object, const NiPoint3& a_origin, const NiPoint3& a_direction);  // compared: 0xf25140
};
