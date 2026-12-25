// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1244810, Entry_1244810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1244810
{
    std::uint32_t kind00;
    std::uint8_t unk04[0x0C];
    std::uint32_t value10;
};
static_assert(offsetof(Entry_1244810, value10) == 0x10, "Entry_1244810::value10 offset");

bool Function1244810(const Entry_1244810* a_entry, std::uint32_t* a_out);  // compared: 0x1244810
