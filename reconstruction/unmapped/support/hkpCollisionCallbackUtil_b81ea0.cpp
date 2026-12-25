// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/hkReferencedObject.h, bshavok/hkpConstrainedSystemFilter_ba56a0.h, bshavok/Ownerb58d80.h, bshavok/Ownerb59140.h, skyrim/ai/NavmeshMovementPostPhysicsListener_66f8f0.h and unmapped/support/hkpWorld_b597b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb81ea0 hkpCollisionCallbackUtil::Unk_03
// Adapted bodies: none.
// CI hash: 0xb81ea0 ?Unk_03@hkpCollisionCallbackUtil@@UEAAXPEAX@Z
#include "hkpCollisionCallbackUtil_b81ea0.h"

#include "bshavok/Ownerb58d80.h"
#include "bshavok/Ownerb59140.h"

// Adds two listeners to lists of a_world: this object as a constraint listener, and unk28 as a post-simulation listener.
void hkpCollisionCallbackUtil::Unk_03(void* a_world)
{
    // The headers of the two functions know the world under different placeholder names.
    static_cast<Ownerb58d80*>(a_world)->Functionb58d80(static_cast<hkpConstraintListener*>(this));
    static_cast<Ownerb59140*>(a_world)->Functionb59140(static_cast<hkpWorldPostSimulationListener*>(&unk28));
}
