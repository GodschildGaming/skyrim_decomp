// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpContactMgr_c7a200.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc89290 hkpMultiRayConvexAgent::Cleanup
// CI hash: 0xc89290 ?Cleanup@hkpMultiRayConvexAgent@@UEAAXPEAX@Z
// Adapted bodies: none.
#include "hkpMultiRayConvexAgent_c89290.h"

// Gives its contact points back.
void hkpMultiRayConvexAgent::Cleanup(void* a_constraintOwner)
{
    const int numRays = contactPointIds._size;
    for (int i = 0; i < numRays; i++) {
        const std::uint16_t id = contactPointIds._data[i];
        if (id != 0xFFFF) {
            contactMgr->RemoveContactPoint(id, a_constraintOwner);
        }
    }
    DestroyThis();
}
