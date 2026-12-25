// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb78530 hkpConstraintChainInstance::EntityRemovedCallback
// CI hash: 0xb78530 ?EntityRemovedCallback@hkpConstraintChainInstance@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none.
#include "hkpConstraintChainInstance_b78530.h"

// A chain that loses one of its bodies leaves the world, together with its action.
void hkpConstraintChainInstance::EntityRemovedCallback(hkpEntity* a_entity)
{
    hkpWorld* world = a_entity->world;
    world->criticalOperationsLockCount++;
    world->Functionb55e60(action);
    world->Functionb5e940(this);
    world->UnlockAndAttemptToExecutePendingOperations();
}
