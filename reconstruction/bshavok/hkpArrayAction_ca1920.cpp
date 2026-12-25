// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, also through the included merged headers; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xca1920 hkpArrayAction::addEntity
// CI hash: 0xca1920 ?addEntity@hkpArrayAction@@QEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "hkpArrayAction_ca1920.h"

// Adds an entity to the list and, when the action is in a world already, tells the world.
void hkpArrayAction::addEntity(hkpEntity* a_entity)
{
    PushBack_ca1920(entities, a_entity);
    a_entity->AddReference();
    if (world) {
        world->AttachActionToEntity(this, a_entity);
    }
}
