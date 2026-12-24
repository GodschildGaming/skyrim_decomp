// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ThreadMemoryTable_17b4fc0, ThreadMemoryTable_17b4fc0::Entry, key, value, next, unk00, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, g_threadMemoryTable3337af8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A hash table with room for 128 entries inside the object.
class ThreadMemoryTable_17b4fc0
{
public:
    struct Entry
    {
        std::uint64_t key;  // 00
        void* value;        // 08, a reference-counted object
        Entry* next;        // 10
    };

    ~ThreadMemoryTable_17b4fc0();  // callee at 0x1095950, not compared here

    std::uint32_t unk00;       // 000
    std::uint32_t capacity;    // 004
    std::uint32_t freeCount;   // 008
    std::uint32_t lastFree;    // 00C
    Entry* sentinel;           // 010
    Entry inlineEntries[128];  // 018
    Entry* entries;            // C18
};
static_assert(offsetof(ThreadMemoryTable_17b4fc0, inlineEntries) == 0x18, "inlineEntries offset");
static_assert(offsetof(ThreadMemoryTable_17b4fc0, entries) == 0xC18, "entries offset");
static_assert(sizeof(ThreadMemoryTable_17b4fc0) == 0xC20, "ThreadMemoryTable_17b4fc0 size");

extern ThreadMemoryTable_17b4fc0 g_threadMemoryTable3337af8;
