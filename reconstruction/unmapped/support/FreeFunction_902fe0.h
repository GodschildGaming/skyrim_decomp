// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x902e20, same change.
// SPDX-License-Identifier: CC0-1.0
// Function902fe0, Entries902fe0, Entry902fe0, Function9400d0, ascending, lhs, rhs, data, operator[], a_entries, a_ascending, a_low, a_high, low, high, pivot, lowEntry, highEntry, pivotEntry, splitEntry, swapped: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// What the array points at; its fields are only read by the comparison.
struct Entry902fe0;

// Orders two entries by name first; positive when the first one belongs after the second.
int Function9400d0(const bool* ascending, const Entry902fe0* const* lhs, const Entry902fe0* const* rhs);  // external: 0x9400d0

// A partial view of a pointer array: only the element storage is reached here.
struct Entries902fe0
{
    Entry902fe0*& operator[](std::uint32_t a_index) { return data[a_index]; }

    Entry902fe0** data;  // 00
};

std::uint32_t Function902fe0(Entries902fe0& a_entries, const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x902fe0
