// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb70cc0 hkpPairCollisionFilter::IsCollisionEnabled
// CI hash: 0xb70cc0 ?IsCollisionEnabled@hkpPairCollisionFilter@@UEBA?AUhkBool@@AEBVhkpCollidable@@0@Z
// Adapted bodies: none.
#include "hkpPairCollisionFilter_b70cc0.h"

// Asks the child filter first, then looks the pair up.
hkBool hkpPairCollisionFilter::IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const
{
    if (childFilter && !childFilter->IsCollisionEnabled(a_collidableA, a_collidableB)) {
        return false;
    }
    const hkpEntity* entityA = GetEntity(a_collidableA);
    const hkpEntity* entityB = GetEntity(a_collidableB);
    return Functionb70c40(entityA, entityB);
}
