// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba63a0 hkpGroupCollisionFilter::IsChildCollisionEnabled
// CI hash: 0xba63a0 ?IsChildCollisionEnabled@hkpGroupCollisionFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none.
#include "hkpGroupCollisionFilter_ba63a0.h"

// Compares the group of the whole body with the group of the member shape.
hkBool hkpGroupCollisionFilter::IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
    const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    std::uint32_t infoB = a_container.GetCollisionFilterInfo(a_key);
    std::uint32_t infoA = static_cast<const hkpCollidable*>(a_body.GetRoot())->collisionFilterInfo;
    return Functionba60c0(infoA, infoB);
}
