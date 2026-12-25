// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb99860 hkpCharacterRigidBody::EntityAddedCallback
// CI hash: 0xb99860 ?EntityAddedCallback@hkpCharacterRigidBody@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
#include "hkpCharacterRigidBody_b99860.h"

// Keeps the character alive while its body is in a world, and listens to that world when someone listens to the character.
void hkpCharacterRigidBody::EntityAddedCallback(hkpEntity* a_entity)
{
    AddReference();
    if (m_listener) {
        a_entity->m_world->AddPostSimulationListener(this);
    }
}
