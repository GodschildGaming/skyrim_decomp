// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; sibling symbol map through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_7_o2.cpp:494
// 0x199a40 SharedEntryTable::VisitAndClear
// CI hash: 0x199a40 ?VisitAndClear@SharedEntryTable@@QEAAXP6AXPEAUKey@1@PEAPEAVSharedValue199a40@@@Z_N@Z
// Adapted bodies: VisitAndClear follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "SharedEntryTable_199a40.h"
// Shows every used entry to the visitor, empties it and releases its object; frees the entries when asked to.
void SharedEntryTable::VisitAndClear(Visitor a_visitor, bool a_freeEntries)
{
    Slot* slot = entries;
    if (slot)
    {
        std::uint32_t remaining = capacity;
        if (remaining)
        {
            do
            {
                --remaining;
                if (slot->next)
                {
                    Key key = slot->key;
                    a_visitor(&key, &slot->value);
                    slot->next = nullptr;
                    SharedValue199a40* value = slot->value;
                    // References are counted from several threads.
                    if (value && _InterlockedDecrement(&value->refCount) == 0)
                    {
                        delete value;
                    }
                }
                ++slot;
            } while (remaining);
        }
        if (a_freeEntries)
        {
            Slot* block = entries;
            MemoryManager::Instance().Deallocate(block, false);
            capacity = 0;
            entries = nullptr;
        }
    }
    else
    {
        capacity = 0;
    }
    freeCount = capacity;
    good = capacity;
}
