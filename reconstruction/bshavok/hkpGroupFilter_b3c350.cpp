// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3c350 hkpGroupFilter::IsMemberCollisionEnabled
// CI hash: 0xb3c350 ?IsMemberCollisionEnabled@hkpGroupFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: none.
#include "hkpGroupFilter_b3c350.h"

// A member shape without its own filter info has that of the whole body.
hkBool hkpGroupFilter::IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const
{
    std::uint32_t infoA = a_containerA.GetCollisionFilterInfo(a_keyA);
    if (infoA == 0xFFFFFFFF) {
        infoA = static_cast<const hkpCollidable*>(a_bodyA.GetRoot())->collisionFilterInfo;
    }
    std::uint32_t infoB = a_containerB.GetCollisionFilterInfo(a_keyB);
    if (infoB == 0xFFFFFFFF) {
        infoB = static_cast<const hkpCollidable*>(a_bodyB.GetRoot())->collisionFilterInfo;
    }
    return Functionb3c490(infoA, infoB);
}
