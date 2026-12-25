// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2184a0, Entry2184a0, Owner2184a0, g_disabled2184a0, FnHandle2184a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry2184a0 {
    std::uint8_t unk00[0x78];
};
static_assert(sizeof(Entry2184a0) == 0x78, "");

struct Owner2184a0 {
    std::uint8_t unk00[0x10];
    Entry2184a0 entries10[1];
};
static_assert(offsetof(Owner2184a0, entries10) == 0x10, "");

extern std::uint8_t g_disabled2184a0;  // data: 0x31df320

void FnHandle2184a0(Owner2184a0* a_owner, Entry2184a0* a_entry);

void Function2184a0(Owner2184a0* a_owner, std::int32_t a_index);  // compared: 0x2184a0
