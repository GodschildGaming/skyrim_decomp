// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78eea0, Entry78eea0, a_base, a_index: GUESS(low)
#pragma once

#include <cstdint>

struct Entry78eea0
{
    std::uint32_t value00;  // 00
    std::uint32_t value04;  // 04
    std::uint32_t value08;  // 08
};
static_assert(sizeof(Entry78eea0) == 0xC, "Entry78eea0 size");

const std::uint32_t* Function78eea0(const Entry78eea0* a_base, std::uint32_t a_index);  // compared: 0x78eea0
