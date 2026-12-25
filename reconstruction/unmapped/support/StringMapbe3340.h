// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Function_be32a0.cpp (0xbe32a0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringMapbe3340, Entry, Clear, DestroyValue, unk00, capacity, freeCount, lastFree, unk10, heap, entries, key, value, next, a_value: GUESS(low) STANDIN; a scatter table with a string key and a string value in scrap-heap storage
// ScrapHeap, ScrapHeap::Deallocate, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/ScrapHeapAllocator1d04c0.h"

// A hash table of strings by string whose storage comes from a scrap heap.
class StringMapbe3340
{
public:
    // A free entry has no next entry.
    struct Entry
    {
        // noexcept: the target's exception data lists only the heap release as a call that may throw.
        void DestroyValue(BSFixedString* a_value) noexcept;  // callee at 0xbe6760, declared only

        BSFixedString key;    // 00
        BSFixedString value;  // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    ~StringMapbe3340();  // compared: 0xbe3340

    // Releases the strings of the used entries, gives the storage back and leaves the table empty.
    void Clear()
    {
        if (entries) {
            Entry*        entry = entries;
            std::uint32_t count = capacity;
            while (count != 0) {
                --count;
                if (entry->next) {
                    entry->DestroyValue(&entry->value);
                    entry->next = nullptr;
                    entry->value.~BSFixedString();
                    entry->key.~BSFixedString();
                }
                ++entry;
            }
            heap->Deallocate(entries);
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            lastFree = 0;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    ScrapHeap*    heap;       // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(StringMapbe3340, entries) == 0x20, "entries offset");
