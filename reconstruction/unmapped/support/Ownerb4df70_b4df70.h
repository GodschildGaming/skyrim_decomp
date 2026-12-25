// Source exposure: mixed (the pinned image listing; names from bshavok/hkVector4.h and bshavok/hkpWorldObject_b5dc00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb4df70, Functionb4df70, a_collidable, a_unused, a_extents, smallest, kThinExtent, kThinShare, kUsualDepth: GUESS(low); the owner is not identified, and that the first argument is a collidable is a guess
// hkpLinkedCollidable, m_allowedPenetrationDepth: from bshavok/hkpWorldObject_b5dc00.h, labelled there
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include "bshavok/hkVector4.h"
#include "bshavok/hkpWorldObject_b5dc00.h"

class Ownerb4df70
{
public:
    // Sets the allowed penetration depth of a_collidable from the smallest of the first three components of a_extents: a fifth
    // of it when it is below 0.5, otherwise 0.1. Does not use a_unused.
    static void Functionb4df70(hkpLinkedCollidable* a_collidable, const void* a_unused, const hkVector4& a_extents);  // compared: 0xb4df70
};
