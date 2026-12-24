// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the fields and the entry type are those of the merged unit unmapped/support/Function_29cb20.h, whose table class has a base and cannot be written as constant data.
// SPDX-License-Identifier: CC0-1.0
// ValueTable_197b0, ValueTable_197b0::~ValueTable_197b0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
// g_table207b690: GUESS(low); named after its address
// g_chainEnd207b67c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_29cb20.h"

// A chained hash table.
struct ValueTable_197b0
{
    ~ValueTable_197b0();  // callee at 0x29cb20, declared only

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry_29cb20* sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry_29cb20* entries;    // 20
};
static_assert(offsetof(ValueTable_197b0, entries) == 0x20, "ValueTable_197b0::entries offset");

// The marker that ends every chain of this table type; its address is 0x207b67c.
extern std::uint8_t g_chainEnd207b67c[4];

// guess: a table from a four-byte key to a four-byte value.
extern ValueTable_197b0 g_table207b690;  // address 0x207b690
