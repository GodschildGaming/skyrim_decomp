// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search adapts BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the float element and its compare are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj3ea780, Function3ea780, Key3ea780, value, unk04, CompareKeys3ea780, a_left, a_right: GUESS(low)
// a_key, a_unused, a_found, notFound, position, count, low, high, mid, keys, order: GUESS(low)
#pragma once

#include "BSTSortedArray_4dbe50.h"

#include <cstdint>

// A 16-byte element of a sorted scratch array, ordered by its leading float.
struct Key3ea780
{
    float        value;       // 00
    std::uint8_t unk04[0xC];  // 04
};
static_assert(sizeof(Key3ea780) == 0x10, "Key3ea780 size");

// Orders two floats: 1 when a_left is greater, -1 when it is smaller, else 0.
inline int CompareKeys3ea780(const float& a_left, const float& a_right)
{
    if (a_left > a_right) {
        return 1;
    }
    if (a_left < a_right) {
        return -1;
    }
    return 0;
}

// A sorted scratch array of float-ordered elements; only its search is compared.
class Obj3ea780 : public ScrapStorage<Key3ea780>
{
public:
    // Returns the index of a_key, or the place where it would go, and reports which through a_found.
    std::uint32_t Function3ea780(const float& a_key, const void* a_unused, bool& a_found) const;  // compared: 0x3ea780
};
