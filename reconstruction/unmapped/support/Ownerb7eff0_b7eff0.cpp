// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from bshavok/hkpWorldObject_b5dc00.h, unmapped/support/hkpWorld_b597b0.h, bshavok/bhkRigidBody.h, bshavok/hkpRigidBody_b4b240.h and bshavok/hkpSimulation_b514a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb7eff0 Ownerb7eff0::Functionb7eff0
// Adapted bodies: none.
// CI hash: 0xb7eff0 ?Functionb7eff0@Ownerb7eff0@@QEAAXXZ
#include "Ownerb7eff0_b7eff0.h"

// Hands this object to slot 0E of the simulation of the world that the entity of unk18 is in, then calls Functionb7ef10.
void Ownerb7eff0::Functionb7eff0()
{
    GetOwningEntity(unk18)->simulationIsland->world->simulation->Unk_0E(this);
    Functionb7ef10();
}
