// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba6410 hkpGroupCollisionFilter::IsMemberCollisionEnabled
// CI hash: 0xba6410 ?IsMemberCollisionEnabled@hkpGroupCollisionFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: none.
#include "hkpGroupCollisionFilter_ba6410.h"

// Compares the groups of the two member shapes.
hkBool hkpGroupCollisionFilter::IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const
{
    std::uint32_t infoA = a_containerA.GetCollisionFilterInfo(a_keyA);
    std::uint32_t infoB = a_containerB.GetCollisionFilterInfo(a_keyB);
    return Functionba60c0(infoA, infoB);
}
