// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Factory_cd3540, FactoryTable_cd3540, TableStorage_cd3540, GetFactory_cd3540, g_sentinel20cc30c, unk00, table, capacity, freeCount, lastFree, sentinel, storage, buffer, entries, instance: GUESS(low) STANDIN; a table with room for four entries inside the object
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_sentinel20cc30c[];  // 0x20cc30c, marks the end of a chain

// The storage of the entries, kept inside the table.
struct TableStorage_cd3540
{
    TableStorage_cd3540() : entries(nullptr) {}

    std::uint8_t buffer[0xC0];  // 00
    void*        entries;       // C0
};

struct FactoryTable_cd3540
{
    ~FactoryTable_cd3540();  // callee at 0xcd2660

    std::uint32_t       unk00;                         // 00
    std::uint32_t       capacity = 0;                  // 04
    std::uint32_t       freeCount = 0;                 // 08
    std::uint32_t       lastFree = 0;                  // 0C
    const void*         sentinel = g_sentinel20cc30c;  // 10
    TableStorage_cd3540 storage;                       // 18
};
static_assert(sizeof(FactoryTable_cd3540) == 0xE0, "the size that is cleared");

struct Factory_cd3540
{
    Factory_cd3540() : table() {}

    std::uint64_t       unk00;  // 00
    FactoryTable_cd3540 table;  // 08
};
static_assert(offsetof(Factory_cd3540, table) == 0x08, "table offset");

// Returns the one object of its kind.
Factory_cd3540* GetFactory_cd3540();  // compared: 0xcd3540
