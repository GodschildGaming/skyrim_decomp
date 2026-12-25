// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h and bscore/BSTArray_3aa130.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h, from community headers; the memory context of the included bscore/AutoMemContext.h, from sibling source and FO4 symbol names; the spin lock of the included gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x788650 ProcessLists_788650::Function788650
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x788650 ?Function788650@ProcessLists_788650@@QEAAXAEBV?$Reference6b7650@VCountedObject@@@@@Z
#include "ProcessLists_788650.h"

// Puts a_object into the queue unless it is there already, under the lock and with the memory context of the queue.
void ProcessLists_788650::Function788650(const Reference6b7650<CountedObject>& a_object)
{
    BSAutoLock<BSSpinLock> guard(lock);
    AutoMemContext         context(kQueueContext788650);
    queue.AddUnique(a_object);
}
