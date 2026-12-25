// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included BGSDynamicPersistenceManager_204f00.h and List6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x204250 QueuedPromoteQuestTask_204250::Finish
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x204250 ?Finish@QueuedPromoteQuestTask_204250@@QEAAXXZ
#include "QueuedPromoteQuestTask_204250.h"

// Remembers itself in the waiting list of the persistence manager, under its lock, then passes itself to the task
// manager unless the count of holds is not zero.
void QueuedPromoteQuestTask_204250::Finish()
{
    BGSDynamicPersistenceManager_204f00* const manager =
        static_cast<BGSDynamicPersistenceManager_204f00*>(SkyrimScript::g_dynamicPersistence);
    manager->lock.Lock();
    manager->tasks.Append(static_cast<IOTask*>(this));
    manager->lock.Unlock();
    if (manager->pauseCount == 0) {
        IOManager::singleton->QueueTask(this);
    }
}
