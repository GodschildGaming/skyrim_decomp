// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the fields and the entry type are those of the merged unit unmapped/support/Function_2d11b0.h, whose table class has a base and cannot be written as constant data.
// SPDX-License-Identifier: CC0-1.0
// ValueTable_1a8e0, ValueTable_1a8e0::~ValueTable_1a8e0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
// g_table207bb10: GUESS(low); named after its address
// g_chainEnd207b9a8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_2d11b0.h"

// A chained hash table.
struct ValueTable_1a8e0
{
    ~ValueTable_1a8e0();  // callee at 0x2d11b0, declared only

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry_2d11b0* sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry_2d11b0* entries;    // 20
};
static_assert(offsetof(ValueTable_1a8e0, entries) == 0x20, "ValueTable_1a8e0::entries offset");

// The marker that ends every chain of this table type; its address is 0x207b9a8.
extern std::uint8_t g_chainEnd207b9a8[4];

// guess: a table from a four-byte key to a four-byte value.
extern ValueTable_1a8e0 g_table207bb10;  // address 0x207bb10
