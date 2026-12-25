// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb70dd0 hkpPairCollisionFilter::IsMemberCollisionEnabled
// CI hash: 0xb70dd0 ?IsMemberCollisionEnabled@hkpPairCollisionFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: none.
#include "hkpPairCollisionFilter_b70dd0.h"

// Only the child filter has an opinion on single shapes.
hkBool hkpPairCollisionFilter::IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const
{
    if (childFilter && !childFilter->IsMemberCollisionEnabled(a_input, a_bodyA, a_bodyB, a_containerA, a_containerB, a_keyA, a_keyB)) {
        return false;
    }
    return true;
}
