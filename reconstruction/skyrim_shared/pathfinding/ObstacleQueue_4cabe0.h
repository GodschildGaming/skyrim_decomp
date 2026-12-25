// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names through the included header; sibling game-code names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObstacleQueue, ObstacleQueue::Function4cabe0, ObstacleQueue::unk000, ObstacleQueue::items, ObstacleQueue::lock, ObstacleQueueLock4cabe0, ObstacleQueueLock4cabe0::Acquire_1b4d80, a_spins, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4d3f50.h"

// The same lock word. noexcept: the exception data of 0x4cabe0 has no state over the call that takes the lock,
// although the memory context is already set there.
struct ObstacleQueueLock4cabe0 : public SpinLockWord
{
    void Acquire_1b4d80(std::uint32_t a_spins) noexcept;  // callee at 0x1b4d80
};
static_assert(sizeof(ObstacleQueueLock4cabe0) == 0x8, "the lock is two words");

// An object with a locked array of pointers; its caller at 0x4d5d20 works on the same object.
class ObstacleQueue
{
public:
    void Function4cabe0(Object4322e0* a_item);  // compared: 0x4cabe0

    std::uint8_t                                   unk000[0x1F0];  // 000
    BSTArray<Element4322e0, BSTArrayHeapAllocator> items;          // 1F0
    ObstacleQueueLock4cabe0                        lock;           // 208
};
static_assert(offsetof(ObstacleQueue, items) == 0x1F0, "the array starts at 0x1f0");
static_assert(offsetof(ObstacleQueue, lock) == 0x208, "the lock word follows the array");
