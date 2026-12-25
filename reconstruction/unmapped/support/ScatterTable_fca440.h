// Source exposure: mixed (the pinned image listing; community declarations and sibling symbol-file names through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x1579510 (reconstruction/bsshader/BSShader_1579510.cpp).
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_fca440, Entry_fca440, DestroyPair_fca440, first, second, next, unk00, unk10, capacity, freeCount, lastFree, entries, a_first, a_second: GUESS(low); the owner is a table inside the object 0xfc86e0 frees
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_fca440
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
    Entry_fca440* next;    // 10; null while the slot is free
};
static_assert(sizeof(Entry_fca440) == 0x18, "Entry_fca440 size");

// Called for the contents of each used slot; declared only.
// noexcept: the callee at 0x19cf40 is an empty function (unmapped/leaves/Leaf19cf40), so it cannot throw. There is
// no terminate state here: the target's exception data has its first entry at the later memory manager call.
void DestroyPair_fca440(std::uint64_t& a_second, std::uint64_t& a_first) noexcept;

// A chained hash table that owns its slots.
struct ScatterTable_fca440
{
    ~ScatterTable_fca440();  // compared: 0xfca440

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10[2];   // 10
    Entry_fca440* entries;    // 20
};
static_assert(offsetof(ScatterTable_fca440, entries) == 0x20, "ScatterTable_fca440::entries offset");
