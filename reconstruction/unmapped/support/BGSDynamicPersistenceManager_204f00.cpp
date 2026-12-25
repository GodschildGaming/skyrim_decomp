// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the manager class of the included bsscript/BSTScatterTableBase_9bad10.h, from community declarations and the 2013 linker map; the spin lock of the included gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h and the task classes of the included bsmain/AddCellGrassTask_19edb0.h, from community headers, CrashLogger names and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x204f00 BGSDynamicPersistenceManager_204f00::Function204f00
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x204f00 ?Function204f00@BGSDynamicPersistenceManager_204f00@@QEAAXPEAVIOTask@@@Z
#include "BGSDynamicPersistenceManager_204f00.h"

// Remembers a_task in the list, under the lock, then passes it to the task manager unless the count of holds is not zero.
void BGSDynamicPersistenceManager_204f00::Function204f00(IOTask* a_task)
{
    lock.Lock();
    tasks.Append(a_task);
    lock.Unlock();
    if (pauseCount == 0) {
        IOManager::singleton->QueueTask(a_task);
    }
}
