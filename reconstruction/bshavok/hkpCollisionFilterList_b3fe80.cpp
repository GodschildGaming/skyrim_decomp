// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3fe80 hkpCollisionFilterList::IsRayCollisionEnabled
// CI hash: 0xb3fe80 ?IsRayCollisionEnabled@hkpCollisionFilterList@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEBVhkpShape@@AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none.
#include "hkpCollisionFilterList_b3fe80.h"

// The ray hits unless one of the filters objects.
hkBool hkpCollisionFilterList::IsRayCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
    const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    for (int i = filters._size - 1; i >= 0; i--) {
        if (!filters._data[i]->IsRayCollisionEnabled(a_input, a_shape, a_container, a_key)) {
            return false;
        }
    }
    return true;
}
