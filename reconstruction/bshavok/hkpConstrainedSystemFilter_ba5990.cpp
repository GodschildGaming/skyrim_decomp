// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba5990 hkpConstrainedSystemFilter_ba5990::isCollisionEnabled
// CI hash: 0xba5990 ?isCollisionEnabled@hkpConstrainedSystemFilter_ba5990@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEBVhkpShape@@AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none
#include "hkpConstrainedSystemFilter_ba5990.h"

// Leaves the decision to the other filter; without one, every collision is enabled.
hkBool hkpConstrainedSystemFilter_ba5990::isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    if (otherFilter && !otherFilter->isCollisionEnabled(a_input, a_shape, a_container, a_key)) {
        return false;
    }
    return true;
}
