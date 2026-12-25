// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapTable_1c66f0, Entry1c66f0, DestroyValue1c8170, key, value, next, unk00, capacity, freeCount, lastFree, unk10, heap, entries, a_key, a_value: GUESS(low)
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

#include <cstddef>
#include <cstdint>

// One slot of the table. A slot is in use while its link is set.
struct Entry1c66f0
{
    std::uint32_t key;    // 00
    std::uint64_t value;  // 08
    Entry1c66f0* next;    // 10
};
static_assert(sizeof(Entry1c66f0) == 0x18, "the step from one slot to the next");

// guess: destroys the value of a slot. Callee at 0x1c8170, an empty function in the image.
// noexcept: the exception data of the compared destructor covers only the later release call, not this call
void DestroyValue1c8170(const std::uint32_t* a_key, std::uint64_t* a_value) noexcept;

// A hash table with 32-bit keys whose slots live on a scrap heap.
class ScrapTable_1c66f0
{
public:
    ~ScrapTable_1c66f0();  // compared: 0x1c66f0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    ScrapHeap* heap;          // 18
    Entry1c66f0* entries;     // 20
};
static_assert(offsetof(ScrapTable_1c66f0, heap) == 0x18, "the heap the slots came from");
static_assert(offsetof(ScrapTable_1c66f0, entries) == 0x20, "the slots");
