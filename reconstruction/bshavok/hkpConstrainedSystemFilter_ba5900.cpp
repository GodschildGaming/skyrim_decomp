// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba5900 hkpConstrainedSystemFilter::IsMemberCollisionEnabled
// CI hash: 0xba5900 ?IsMemberCollisionEnabled@hkpConstrainedSystemFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: none.
#include "hkpConstrainedSystemFilter_ba5900.h"

// Only the other filter has an opinion on single shapes.
hkBool hkpConstrainedSystemFilter::IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const
{
    if (otherFilter && !otherFilter->IsMemberCollisionEnabled(a_input, a_bodyA, a_bodyB, a_containerA, a_containerB, a_keyA, a_keyB)) {
        return false;
    }
    return true;
}
