// Source exposure: binary-analysis (the pinned image listing; run-time type information through the included merged header).
// Code origin: from the pinned image listing; the merge follows merged bssystem/EntryDB_246130.
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryLink, EntryQueueBucket: from the merged header EntryDB_246130.h, labelled there
// QueueOwner, QueueOwner::EntryQueue, Slot00, Slot01, Slot02, Slot03, Slot04, FunctionECD7C0, Merge: GUESS(low) STANDIN; no vtable with type information holds the function. Slot04 is the virtual slot 0x20, whose name is unknown
// buckets, current, queue, first, end, left, index, target, a_oldCount, a_newCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "EntryDB_246130.h"

// A partial view of an object with a virtual table and, right after it, a queue of eight lists.
class QueueOwner
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(std::uint32_t a_oldCount, std::uint32_t a_newCount);  // 04

    void FunctionECD7C0(std::uint32_t a_oldCount, std::uint32_t a_newCount);  // compared: 0xecd7c0

private:
    // Eight lists used in turn. The same queue as in EntryDB, where it is private.
    class EntryQueue
    {
    public:
        // When the count drops, moves the lists of the buckets after the current one to its end.
        void Merge(std::uint32_t a_oldCount, std::uint32_t a_newCount)
        {
            if (a_oldCount > a_newCount) {
                std::uint32_t                 left = a_oldCount - a_newCount;
                std::uint32_t                 index = current;
                BSResource::EntryQueueBucket& target = buckets[index];
                while (left) {
                    --left;
                    index = (index + 1) & 7;
                    BSResource::EntryLink*  first = nullptr;
                    BSResource::EntryLink** end = nullptr;
                    if (buckets[index].TakeAll(first, end)) {
                        target.Append(first, end);
                    }
                }
            }
        }

    private:
        BSResource::EntryQueueBucket buckets[8];  // 00
        std::uint32_t                current;     // C0
    };

    EntryQueue queue;  // 08
};
