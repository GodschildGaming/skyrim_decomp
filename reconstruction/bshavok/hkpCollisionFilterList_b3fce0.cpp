// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3fce0 hkpCollisionFilterList::IsChildCollisionEnabled
// CI hash: 0xb3fce0 ?IsChildCollisionEnabled@hkpCollisionFilterList@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none.
#include "hkpCollisionFilterList_b3fce0.h"

// The pair collides unless one of the filters objects.
hkBool hkpCollisionFilterList::IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
    const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    for (int i = filters._size - 1; i >= 0; i--) {
        if (!filters._data[i]->IsChildCollisionEnabled(a_input, a_body, a_collectionBody, a_container, a_key)) {
            return false;
        }
    }
    return true;
}
