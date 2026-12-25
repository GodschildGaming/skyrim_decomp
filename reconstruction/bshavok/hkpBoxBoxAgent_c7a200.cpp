// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpContactMgr_c7a200.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7a200 hkpBoxBoxAgent::Cleanup
// CI hash: 0xc7a200 ?Cleanup@hkpBoxBoxAgent@@UEAAXPEAX@Z
// Adapted bodies: none.
#include "hkpBoxBoxAgent_c7a200.h"

// Gives its contact points back.
void hkpBoxBoxAgent::Cleanup(void* a_constraintOwner)
{
    for (int i = 0; i < numContactPoints; i++) {
        contactMgr->RemoveContactPoint(contactPoints[i].contactPointId, a_constraintOwner);
    }
    DestroyThis();
}
