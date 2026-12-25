// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/hkReferencedObject.h, bshavok/hkpConstrainedSystemFilter_ba56a0.h, bshavok/Ownerb58d80.h, bshavok/Ownerb59140.h, skyrim/ai/NavmeshMovementPostPhysicsListener_66f8f0.h and unmapped/support/hkpWorld_b597b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpCollisionCallbackUtil, hkpEndOfStepCallbackUtil: EXE_RTTI STANDIN; partial views with the bases that the type information gives them; only what the code uses is declared
// unk28: GUESS(low)
// hkReferencedObject, hkpConstraintListener: from bshavok/hkReferencedObject.h and bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// hkpWorldPostSimulationListener: from skyrim/ai/NavmeshMovementPostPhysicsListener_66f8f0.h, labelled there
// hkpWorldExtension, Unk_03, a_world: from unmapped/support/hkpWorld_b597b0.h, labelled there
// Ownerb58d80, Functionb58d80, Ownerb59140, Functionb59140: from bshavok/Ownerb58d80.h and bshavok/Ownerb59140.h, labelled there (included by the .cpp)
#pragma once

#include <cstddef>

#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"
#include "hkpWorld_b597b0.h"
#include "skyrim/ai/NavmeshMovementPostPhysicsListener_66f8f0.h"

class hkpEndOfStepCallbackUtil : public hkReferencedObject, public hkpWorldPostSimulationListener
{
};

class hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener
{
public:
    // Adds two listeners to lists of a_world: this object as a constraint listener, and unk28 as a post-simulation listener.
    void Unk_03(void* a_world) override;  // 03, compared: 0xb81ea0

    hkpEndOfStepCallbackUtil unk28;  // 28
};
static_assert(offsetof(hkpCollisionCallbackUtil, unk28) == 0x28, "hkpCollisionCallbackUtil::unk28 offset");
