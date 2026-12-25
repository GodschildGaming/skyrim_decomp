// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba5890 hkpConstrainedSystemFilter_ba5890::isCollisionEnabled
// CI hash: 0xba5890 ?isCollisionEnabled@hkpConstrainedSystemFilter_ba5890@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// 0xb70d60 hkpPairCollisionFilter_ba5890::isCollisionEnabled (bodies)
// CI hash: 0xb70d60 ?isCollisionEnabled@hkpPairCollisionFilter_ba5890@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// 0xb70e60 hkpPairCollisionFilter_ba5890::isCollisionEnabled (ray)
// CI hash: 0xb70e60 ?isCollisionEnabled@hkpPairCollisionFilter_ba5890@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEBVhkpShape@@AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none.
#include "hkpConstrainedSystemFilter_ba5890.h"

// Asks the other filter about two bodies; without one, every collision is enabled.
hkBool hkpConstrainedSystemFilter_ba5890::isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    if (otherFilter && !otherFilter->isCollisionEnabled(a_input, a_bodyA, a_bodyB, a_container, a_key)) {
        return false;
    }
    return true;
}

// Asks the other filter about two bodies; without one, every collision is enabled.
hkBool hkpPairCollisionFilter_ba5890::isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    if (otherFilter && !otherFilter->isCollisionEnabled(a_input, a_bodyA, a_bodyB, a_container, a_key)) {
        return false;
    }
    return true;
}

// Asks the other filter about a ray; without one, every collision is enabled.
hkBool hkpPairCollisionFilter_ba5890::isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    if (otherFilter && !otherFilter->isCollisionEnabled(a_input, a_shape, a_container, a_key)) {
        return false;
    }
    return true;
}
