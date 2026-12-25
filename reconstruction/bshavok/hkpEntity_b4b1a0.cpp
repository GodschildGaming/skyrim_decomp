// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4b1a0 hkpEntity_b4b1a0::activateAsCriticalOperation
// CI hash: 0xb4b1a0 ?activateAsCriticalOperation@hkpEntity_b4b1a0@@QEAAXXZ
// Adapted bodies: hkpEntity_b4b1a0::activateAsCriticalOperation, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkpentity.cpp:237 (activateEntity)
#include "hkpEntity_b4b1a0.h"

// Activates the entity now, or queues that while its world is locked.
void hkpEntity_b4b1a0::activateAsCriticalOperation()
{
    if (m_world && m_world->m_criticalOperationsLockCount) {
        const EntityOperation operation(kActivateEntity, this);
        m_world->hkpWorld_queueOperation(operation);
        return;
    }
    activate();
}
