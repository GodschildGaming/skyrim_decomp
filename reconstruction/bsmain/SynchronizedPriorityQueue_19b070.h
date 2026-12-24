// Source exposure: mixed (binary-analysis of the pinned image listing; a function name from the CrashLogger PDB; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedPriorityQueue_19b070: CRASHLOGGER_PDB(59818@2026.10.24); local view of SynchronizedPriorityQueue, whose elements this instance owns as plain pointers
// QueueItem_19b070, QueueArray_19b070, data, items, count, unk14: GUESS(low)
#pragma once

#include "../bscore/MemoryManager.h"

#include <cstdint>

// Partial view of a queued item: only its virtual destructor is used.
class QueueItem_19b070
{
public:
    virtual ~QueueItem_19b070();
};

// The array of queued items; it frees its own storage.
struct QueueArray_19b070
{
    // Frees the storage.
    ~QueueArray_19b070()
    {
        void* const storage = data;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    QueueItem_19b070** data;  // 00
};

class SynchronizedPriorityQueue_19b070
{
public:
    virtual ~SynchronizedPriorityQueue_19b070();

    QueueArray_19b070 items;  // 08
    std::uint32_t     count;  // 10
    std::uint32_t     unk14;  // 14
};
static_assert(sizeof(SynchronizedPriorityQueue_19b070) == 0x18, "SynchronizedPriorityQueue_19b070 size");
