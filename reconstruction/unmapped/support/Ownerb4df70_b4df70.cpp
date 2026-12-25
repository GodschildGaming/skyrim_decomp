// Source exposure: mixed (the pinned image listing; names from bshavok/hkVector4.h and bshavok/hkpWorldObject_b5dc00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xb4df70 Ownerb4df70::Functionb4df70
// Adapted bodies: none.
// CI hash: 0xb4df70 ?Functionb4df70@Ownerb4df70@@SAXPEAUhkpLinkedCollidable@@PEBXAEBUhkVector4@@@Z
#include "Ownerb4df70_b4df70.h"

namespace
{
    // Below this extent the depth is a share of the extent.
    constexpr float kThinExtent = 0.5f;
    constexpr float kThinShare = 0.2f;
    constexpr float kUsualDepth = 0.1f;
}

// Sets the allowed penetration depth of a_collidable from the smallest of the first three components of a_extents: a fifth
// of it when it is below 0.5, otherwise 0.1. Does not use a_unused.
void Ownerb4df70::Functionb4df70(hkpLinkedCollidable* a_collidable, const void* a_unused, const hkVector4& a_extents)
{
    float smallest = a_extents.quad[0];
    if (a_extents.quad[1] < smallest) {
        smallest = a_extents.quad[1];
    }
    if (a_extents.quad[2] < smallest) {
        smallest = a_extents.quad[2];
    }

    if (smallest < kThinExtent) {
        a_collidable->m_allowedPenetrationDepth = smallest * kThinShare;
    } else {
        a_collidable->m_allowedPenetrationDepth = kUsualDepth;
    }
}
