// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function564090, Entry_564090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_564090
{
    std::uint8_t unk00[0x1C];
    std::uint32_t key1C;
};
static_assert(offsetof(Entry_564090, key1C) == 0x1C, "Entry_564090::key1C offset");

std::int32_t Function564090(const Entry_564090* a_lhs, const Entry_564090* a_rhs);  // compared: 0x564090
