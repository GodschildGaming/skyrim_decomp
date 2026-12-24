// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations; sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb69d40 hkpWorldCallbackUtil::fireActionAdded
// CI hash: 0xb69d40 ?fireActionAdded@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpAction@@@Z
// 0xb69ea0 hkpWorldCallbackUtil::fireActionRemoved
// CI hash: 0xb69ea0 ?fireActionRemoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpAction@@@Z
// 0xb6a000 hkpWorldCallbackUtil::fireEntityAdded
// CI hash: 0xb6a000 ?fireEntityAdded@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpEntity@@@Z
// 0xb6a160 hkpWorldCallbackUtil::fireEntityRemoved
// CI hash: 0xb6a160 ?fireEntityRemoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpEntity@@@Z
// 0xb6a2c0 hkpWorldCallbackUtil::fireEntityShapeSet
// CI hash: 0xb6a2c0 ?fireEntityShapeSet@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpEntity@@@Z
// 0xb6a420 hkpWorldCallbackUtil::fireEntitySetMotionType
// CI hash: 0xb6a420 ?fireEntitySetMotionType@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpEntity@@@Z
// 0xb6a580 hkpWorldCallbackUtil::firePhantomAdded
// CI hash: 0xb6a580 ?firePhantomAdded@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpPhantom@@@Z
// 0xb6a6e0 hkpWorldCallbackUtil::firePhantomRemoved
// CI hash: 0xb6a6e0 ?firePhantomRemoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpPhantom@@@Z
// 0xb6a840 hkpWorldCallbackUtil::firePhantomShapeSet
// CI hash: 0xb6a840 ?firePhantomShapeSet@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpPhantom@@@Z
// 0xb6a9a0 hkpWorldCallbackUtil::fireConstraintAdded
// CI hash: 0xb6a9a0 ?fireConstraintAdded@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpConstraintInstance@@@Z
// 0xb6ab00 hkpWorldCallbackUtil::fireConstraintRemoved
// CI hash: 0xb6ab00 ?fireConstraintRemoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpConstraintInstance@@@Z
// 0xb6ac60 hkpWorldCallbackUtil::fireConstraintViolated
// CI hash: 0xb6ac60 ?fireConstraintViolated@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpConstraintInstance@@@Z
// 0xb6b200 hkpWorldCallbackUtil::fireContactCollisionAdded
// CI hash: 0xb6b200 ?fireContactCollisionAdded@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@AEBUhkpCollisionEvent@@@Z
// 0xb6b360 hkpWorldCallbackUtil::fireContactCollisionRemoved
// CI hash: 0xb6b360 ?fireContactCollisionRemoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@AEBUhkpCollisionEvent@@@Z
// 0xb6c550 hkpWorldCallbackUtil::fireInactiveEntityMoved
// CI hash: 0xb6c550 ?fireInactiveEntityMoved@hkpWorldCallbackUtil@@SAXPEAVhkpWorld@@PEAVhkpEntity@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "hkpWorldCallbackUtil_b69d40.h"

// Tells the action listeners that an action joined the world.
void hkpWorldCallbackUtil::fireActionAdded(hkpWorld* a_world, hkpAction* a_action)
{
    for (int i = a_world->actionListeners._size - 1; i >= 0; --i) {
        if (a_world->actionListeners._data[i]) {
            writeTimerCommand(g_timerActionAdded);
            a_world->actionListeners._data[i]->actionAddedCallback(a_action);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->actionListeners);
}

// Tells the action listeners that an action left the world.
void hkpWorldCallbackUtil::fireActionRemoved(hkpWorld* a_world, hkpAction* a_action)
{
    for (int i = a_world->actionListeners._size - 1; i >= 0; --i) {
        if (a_world->actionListeners._data[i]) {
            writeTimerCommand(g_timerActionRemoved);
            a_world->actionListeners._data[i]->actionRemovedCallback(a_action);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->actionListeners);
}

// Tells the entity listeners that an entity joined the world.
void hkpWorldCallbackUtil::fireEntityAdded(hkpWorld* a_world, hkpEntity* a_entity)
{
    for (int i = a_world->entityListeners._size - 1; i >= 0; --i) {
        if (a_world->entityListeners._data[i]) {
            writeTimerCommand(g_timerWorldEntityAdded);
            a_world->entityListeners._data[i]->entityAddedCallback(a_entity);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->entityListeners);
}

// Tells the entity listeners that an entity left the world.
void hkpWorldCallbackUtil::fireEntityRemoved(hkpWorld* a_world, hkpEntity* a_entity)
{
    for (int i = a_world->entityListeners._size - 1; i >= 0; --i) {
        if (a_world->entityListeners._data[i]) {
            writeTimerCommand(g_timerWorldEntityRemoved);
            a_world->entityListeners._data[i]->entityRemovedCallback(a_entity);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->entityListeners);
}

// Tells the entity listeners that an entity got another shape.
void hkpWorldCallbackUtil::fireEntityShapeSet(hkpWorld* a_world, hkpEntity* a_entity)
{
    for (int i = a_world->entityListeners._size - 1; i >= 0; --i) {
        if (a_world->entityListeners._data[i]) {
            writeTimerCommand(g_timerShapeSet);
            a_world->entityListeners._data[i]->entityShapeSetCallback(a_entity);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->entityListeners);
}

// Tells the entity listeners that an entity moves in another way now.
void hkpWorldCallbackUtil::fireEntitySetMotionType(hkpWorld* a_world, hkpEntity* a_entity)
{
    for (int i = a_world->entityListeners._size - 1; i >= 0; --i) {
        if (a_world->entityListeners._data[i]) {
            writeTimerCommand(g_timerWorldEntitySetMotionType);
            a_world->entityListeners._data[i]->entitySetMotionTypeCallback(a_entity);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->entityListeners);
}

// Tells the phantom listeners that a phantom joined the world.
void hkpWorldCallbackUtil::firePhantomAdded(hkpWorld* a_world, hkpPhantom* a_phantom)
{
    for (int i = a_world->phantomListeners._size - 1; i >= 0; --i) {
        if (a_world->phantomListeners._data[i]) {
            writeTimerCommand(g_timerPhantomAdded);
            a_world->phantomListeners._data[i]->phantomAddedCallback(a_phantom);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->phantomListeners);
}

// Tells the phantom listeners that a phantom left the world.
void hkpWorldCallbackUtil::firePhantomRemoved(hkpWorld* a_world, hkpPhantom* a_phantom)
{
    for (int i = a_world->phantomListeners._size - 1; i >= 0; --i) {
        if (a_world->phantomListeners._data[i]) {
            writeTimerCommand(g_timerPhantomRemoved);
            a_world->phantomListeners._data[i]->phantomRemovedCallback(a_phantom);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->phantomListeners);
}

// Tells the phantom listeners that a phantom got another shape.
void hkpWorldCallbackUtil::firePhantomShapeSet(hkpWorld* a_world, hkpPhantom* a_phantom)
{
    for (int i = a_world->phantomListeners._size - 1; i >= 0; --i) {
        if (a_world->phantomListeners._data[i]) {
            writeTimerCommand(g_timerShapeSet);
            a_world->phantomListeners._data[i]->phantomShapeSetCallback(a_phantom);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->phantomListeners);
}

// Tells the constraint listeners that a constraint joined the world.
void hkpWorldCallbackUtil::fireConstraintAdded(hkpWorld* a_world, hkpConstraintInstance* a_constraint)
{
    for (int i = a_world->constraintListeners._size - 1; i >= 0; --i) {
        if (a_world->constraintListeners._data[i]) {
            writeTimerCommand(g_timerConstraintAdded);
            a_world->constraintListeners._data[i]->constraintAddedCallback(a_constraint);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->constraintListeners);
}

// Tells the constraint listeners that a constraint left the world.
void hkpWorldCallbackUtil::fireConstraintRemoved(hkpWorld* a_world, hkpConstraintInstance* a_constraint)
{
    for (int i = a_world->constraintListeners._size - 1; i >= 0; --i) {
        if (a_world->constraintListeners._data[i]) {
            writeTimerCommand(g_timerConstraintRemoved);
            a_world->constraintListeners._data[i]->constraintRemovedCallback(a_constraint);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->constraintListeners);
}

// Tells the constraint listeners that a constraint could not be held.
void hkpWorldCallbackUtil::fireConstraintViolated(hkpWorld* a_world, hkpConstraintInstance* a_constraint)
{
    for (int i = a_world->constraintListeners._size - 1; i >= 0; --i) {
        if (a_world->constraintListeners._data[i]) {
            writeTimerCommand(g_timerConstraintViolated);
            a_world->constraintListeners._data[i]->constraintViolatedCallback(a_constraint);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->constraintListeners);
}

// Tells the contact listeners that two bodies started to touch.
void hkpWorldCallbackUtil::fireContactCollisionAdded(hkpWorld* a_world, const hkpCollisionEvent& a_event)
{
    for (int i = a_world->contactListeners._size - 1; i >= 0; --i) {
        if (a_world->contactListeners._data[i]) {
            writeTimerCommand(g_timerCollisionAdded);
            a_world->contactListeners._data[i]->collisionAddedCallback(a_event);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->contactListeners);
}

// Tells the contact listeners that two bodies stopped touching.
void hkpWorldCallbackUtil::fireContactCollisionRemoved(hkpWorld* a_world, const hkpCollisionEvent& a_event)
{
    for (int i = a_world->contactListeners._size - 1; i >= 0; --i) {
        if (a_world->contactListeners._data[i]) {
            writeTimerCommand(g_timerCollisionRemoved);
            a_world->contactListeners._data[i]->collisionRemovedCallback(a_event);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->contactListeners);
}

// Tells the post-simulation listeners that an inactive entity was moved.
void hkpWorldCallbackUtil::fireInactiveEntityMoved(hkpWorld* a_world, hkpEntity* a_entity)
{
    for (int i = a_world->worldPostSimulationListeners._size - 1; i >= 0; --i) {
        if (a_world->worldPostSimulationListeners._data[i]) {
            writeTimerCommand(g_timerInactiveEntityMoved);
            a_world->worldPostSimulationListeners._data[i]->inactiveEntityMovedCallback(a_entity);
            writeTimerCommand(g_timerEnd);
        }
    }
    removeNullListeners(a_world->worldPostSimulationListeners);
}
