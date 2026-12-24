// Source exposure: mixed (names from the 2013 map; CrashLogger PDB types; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb67fb0 hkpEntityCallbackUtil::fireEntityAdded
// CI hash: 0xb67fb0 ?fireEntityAdded@hkpEntityCallbackUtil@@SAXPEAVhkpEntity_b67fb0@@@Z
// 0xb68360 hkpEntityCallbackUtil::fireEntityShapeSet
// CI hash: 0xb68360 ?fireEntityShapeSet@hkpEntityCallbackUtil@@SAXPEAVhkpEntity_b67fb0@@@Z
// 0xb68460 hkpEntityCallbackUtil::fireEntityDeleted
// CI hash: 0xb68460 ?fireEntityDeleted@hkpEntityCallbackUtil@@SAXPEAVhkpEntity_b67fb0@@@Z
// 0xb68560 hkpEntityCallbackUtil::fireEntitySetMotionType
// CI hash: 0xb68560 ?fireEntitySetMotionType@hkpEntityCallbackUtil@@SAXPEAVhkpEntity_b67fb0@@@Z
// Adapted bodies: none.
#include "hkpEntityCallbackUtil_b67fb0.h"

// Tells the listeners of an entity, last one first, that it was added to the world. Each call is timed.
void hkpEntityCallbackUtil::fireEntityAdded(hkpEntity_b67fb0* a_entity)
{
    ExtendedListeners* extended = a_entity->extendedListeners;
    if (extended) {
        hkSmallArray<hkpEntityListener*>& listeners = extended->entityListeners;
        for (int i = listeners.size - 1; i >= 0; i--) {
            if (listeners.data[i]) {
                hkTimerCommandAdd(g_timerEntityAdded);
                listeners.data[i]->EntityAddedCallback(a_entity);
                hkTimerCommandAdd(g_timerEnd);
            }
        }
    }
}

// Tells the listeners of an entity, last one first, that its shape was set. Each call is timed.
void hkpEntityCallbackUtil::fireEntityShapeSet(hkpEntity_b67fb0* a_entity)
{
    ExtendedListeners* extended = a_entity->extendedListeners;
    if (extended) {
        hkSmallArray<hkpEntityListener*>& listeners = extended->entityListeners;
        for (int i = listeners.size - 1; i >= 0; i--) {
            if (listeners.data[i]) {
                hkTimerCommandAdd(g_timerEntityShapeSet);
                listeners.data[i]->EntityShapeSetCallback(a_entity);
                hkTimerCommandAdd(g_timerEnd);
            }
        }
    }
}

// Tells the listeners of an entity, last one first, that it is being deleted. Each call is timed.
void hkpEntityCallbackUtil::fireEntityDeleted(hkpEntity_b67fb0* a_entity)
{
    ExtendedListeners* extended = a_entity->extendedListeners;
    if (extended) {
        hkSmallArray<hkpEntityListener*>& listeners = extended->entityListeners;
        for (int i = listeners.size - 1; i >= 0; i--) {
            if (listeners.data[i]) {
                hkTimerCommandAdd(g_timerEntityDeleted);
                listeners.data[i]->EntityDeletedCallback(a_entity);
                hkTimerCommandAdd(g_timerEnd);
            }
        }
    }
}

// Tells the listeners of an entity, last one first, that its motion type was set. Each call is timed.
void hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity_b67fb0* a_entity)
{
    ExtendedListeners* extended = a_entity->extendedListeners;
    if (extended) {
        hkSmallArray<hkpEntityListener*>& listeners = extended->entityListeners;
        for (int i = listeners.size - 1; i >= 0; i--) {
            if (listeners.data[i]) {
                hkTimerCommandAdd(g_timerEntitySetMotionType);
                listeners.data[i]->EntitySetMotionTypeCallback(a_entity);
                hkTimerCommandAdd(g_timerEnd);
            }
        }
    }
}
