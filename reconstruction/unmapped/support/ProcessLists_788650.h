// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h and bscore/BSTArray_3aa130.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h, from community headers; the memory context of the included bscore/AutoMemContext.h, from sibling source and FO4 symbol names; the spin lock of the included gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// ProcessLists_788650: STANDIN GUESS(low); partial view of ProcessLists (skyrim/ai/ProcessLists_77c280.h), which lacks this function and declares its own array type; that the function is one of its members is a guess
// Function788650, kQueueContext788650, unk000, lock, unk1A0, queue, a_object, guard, context: GUESS(low)
// List6b7650, AddUnique: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
// BSTArrayHeapAllocator: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// BSSpinLock, BSAutoLock: from gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// The memory context that the queue grows in.
constexpr std::uint32_t kQueueContext788650 = 0x73;

// The process lists, as far as their locked queue.
class ProcessLists_788650
{
public:
    // Puts a_object into the queue unless it is there already, under the lock and with the memory context of the queue.
    void Function788650(const Reference6b7650<CountedObject>& a_object);  // compared: 0x788650

    std::uint8_t                                                      unk000[0x198];  // 000
    BSSpinLock                                                        lock;           // 198
    std::uint8_t                                                      unk1A0[0x18];   // 1A0
    List6b7650<Reference6b7650<CountedObject>, BSTArrayHeapAllocator> queue;          // 1B8
};
static_assert(offsetof(ProcessLists_788650, lock) == 0x198, "ProcessLists_788650::lock offset");
static_assert(offsetof(ProcessLists_788650, queue) == 0x1B8, "ProcessLists_788650::queue offset");
