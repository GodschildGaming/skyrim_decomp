// Source exposure: mixed (the pinned image listing; community headers through the merged header of MemoryManager).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_dbf0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, s_endOfChain, a_minCapacity, size, tries, entry, left: GUESS(low) STANDIN; the layout is the one of the merged BSTScatterTableBase
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

// A hash table with chained entries in one block. The merged BSTScatterTableBase headers have the same members but
// no constructor that takes a capacity. Entry holds the element and a next pointer, null while the entry is free.
template <class Entry>
class ScatterTable_dbf0
{
public:
    // Reserves room for at least a_minCapacity entries, rounded up to a power of two.
    explicit ScatterTable_dbf0(std::uint32_t a_minCapacity) : sentinel(&s_endOfChain)
    {
        std::uint32_t size = 1;
        for (std::uint32_t tries = 31; size < a_minCapacity && tries-- != 0;) {
            size <<= 1;
        }
        lastFree = freeCount = capacity = size;
        entries = static_cast<Entry*>(MemoryManager::Instance().Allocate(sizeof(Entry) * size, 0, false));
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }
    ~ScatterTable_dbf0();

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const Entry* sentinel;    // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20

    static const Entry s_endOfChain;  // marks the last entry of a chain
};
