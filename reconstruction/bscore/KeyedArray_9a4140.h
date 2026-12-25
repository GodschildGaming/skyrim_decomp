// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyedArray_9a4140, Entry_9a4140, Swap_9a4140, Sort, entries, unk08, count, value, key, a_context, a_first, a_last, left, right, pivot, a_second, spare: GUESS(low)
// Unlockce0f40, Functionce0f40: from the included header, labelled there
// Use: GUESS(low); the image holds this code three times, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "Unlockce0f40.h"

// One element: a value and the number it is sorted by.
struct Entry_9a4140
{
    std::uint64_t value;  // 00
    std::uint32_t key;    // 08
};
static_assert(sizeof(Entry_9a4140) == 0x10, "Entry_9a4140 size");

// An array that sorts itself by the keys of its elements.
template <int Use>
class KeyedArray_9a4140
{
public:
    void Sort(void* a_context, std::uint32_t a_first, std::uint32_t a_last);

    Entry_9a4140* entries;  // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count;    // 10
};
