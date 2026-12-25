// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1008ad0, Entry_1008ad0, Table_1008ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1008ad0 {
    std::uint64_t key00;
    std::uint8_t unk08[0x10];
    void* value18;
    std::uint8_t unk20[0x30];
};
static_assert(offsetof(Entry_1008ad0, value18) == 0x18, "Entry_1008ad0::value18 offset");
static_assert(sizeof(Entry_1008ad0) == 0x50, "Entry_1008ad0 size");

struct Table_1008ad0 {
    std::uint8_t unk00[0x58];
    Entry_1008ad0 entries[32];
};
static_assert(offsetof(Table_1008ad0, entries) == 0x58, "Table_1008ad0::entries offset");

std::int32_t Function1008ad0(const Table_1008ad0* a_table, const std::uint64_t* a_key);
