// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x902e20, same change.
// SPDX-License-Identifier: CC0-1.0
// Function902f00, Entries902f00, data, operator[], a_entries, a_ascending, a_low, a_high, low, high, pivot, lowEntry, highEntry, pivotEntry, splitEntry, swapped: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "FreeFunction_940190.h"

// A partial view of a pointer array: only the element storage is reached here.
struct Entries902f00
{
    FloatEntry940190*& operator[](std::uint32_t a_index) { return data[a_index]; }

    FloatEntry940190** data;  // 00
};

std::uint32_t Function902f00(Entries902f00& a_entries, const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x902f00
