// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb998c0 hkpCharacterRigidBody::EntityRemovedCallback
// CI hash: 0xb998c0 ?EntityRemovedCallback@hkpCharacterRigidBody@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
#include "hkpCharacterRigidBody_b998c0.h"

// Stops listening to the world the body leaves and gives back the reference taken when it was added.
void hkpCharacterRigidBody::EntityRemovedCallback(hkpEntity* a_entity)
{
    if (m_listener) {
        a_entity->m_world->RemovePostSimulationListener(this);
    }
    RemoveReference();
}
