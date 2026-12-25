// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the manager class of the included bsscript/BSTScatterTableBase_9bad10.h, from community declarations and the 2013 linker map; the spin lock of the included gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h and the task classes of the included bsmain/AddCellGrassTask_19edb0.h, from community headers, CrashLogger names and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// BGSDynamicPersistenceManager_204f00: STANDIN GUESS(low); partial view of BGSDynamicPersistenceManager (bsscript/BSTScatterTableBase_9bad10.h), which declares none of these members and not this function; that the function is one of its members is a guess
// TaskPointer204f00, Function204f00, tasks, lock, pauseCount, unk24, task, a_task: GUESS(low)
// List6b7650, Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BGSDynamicPersistenceManager: from bsscript/BSTScatterTableBase_9bad10.h, labelled there
// BSSpinLock, Lock, Unlock: from gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, labelled there
// IOTask, refCount, IOManager, singleton, QueueTask: from bsmain/AddCellGrassTask_19edb0.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <type_traits>

#include "../../bsmain/AddCellGrassTask_19edb0.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"
#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"
#include "List6b7650.h"

// A pointer to a task that counts itself in when it is made. Giving the reference back is not part of this function and not declared.
class TaskPointer204f00
{
public:
    // Points to a_task and adds a reference to it, if there is one.
    explicit TaskPointer204f00(IOTask* a_task) : task(a_task)
    {
        if (a_task) {
            // Interlocked, as the count of a shared object needs.
            _InterlockedIncrement(&a_task->refCount);
        }
    }

    IOTask* task;  // 00
};

// The manager with its waiting list for tasks.
class BGSDynamicPersistenceManager_204f00 : public BGSDynamicPersistenceManager
{
public:
    // Remembers a_task in the list, under the lock, then passes it to the task manager unless the count of holds is not zero.
    void Function204f00(IOTask* a_task);  // compared: 0x204f00

    List6b7650<TaskPointer204f00, BSTArrayHeapAllocator> tasks;  // 00
    BSSpinLock                                           lock;   // 18
    // volatile: other functions of the manager change the count with interlocked steps
    volatile long pauseCount;  // 20; guess: how many callers hold the tasks back
    std::uint32_t unk24;       // 24
};
static_assert(std::is_empty<BGSDynamicPersistenceManager>::value, "main's class declares no member, so the members above start at 00");
static_assert(offsetof(BGSDynamicPersistenceManager_204f00, tasks) == 0x0, "BGSDynamicPersistenceManager_204f00::tasks offset");
static_assert(offsetof(BGSDynamicPersistenceManager_204f00, lock) == 0x18, "BGSDynamicPersistenceManager_204f00::lock offset");
static_assert(offsetof(BGSDynamicPersistenceManager_204f00, pauseCount) == 0x20, "BGSDynamicPersistenceManager_204f00::pauseCount offset");
