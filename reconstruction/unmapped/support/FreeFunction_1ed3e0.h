// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ed3e0, Entry1ed3e0, Table1ed3e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1ed3e0 {
    std::uint8_t unk00[0x08];
    std::uint32_t id08;
    std::uint8_t unk0C[0x0C];
};
static_assert(offsetof(Entry1ed3e0, id08) == 0x08, "id08 offset");
static_assert(sizeof(Entry1ed3e0) == 0x18, "Entry1ed3e0 size");

struct Table1ed3e0 {
    std::uint8_t unk00[0x28];
    Entry1ed3e0* entries28;
    std::uint32_t count30;
};
static_assert(offsetof(Table1ed3e0, entries28) == 0x28, "entries28 offset");
static_assert(offsetof(Table1ed3e0, count30) == 0x30, "count30 offset");

Entry1ed3e0* Function1ed3e0(const Table1ed3e0* a_table, std::uint32_t a_id);  // compared: 0x1ed3e0
