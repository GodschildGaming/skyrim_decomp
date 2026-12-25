// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search adapts BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the item type and its compare are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8654e0, Function8654e0, Item8654e0, unk00, value, CompareItems8654e0, a_left, a_right: GUESS(low)
// a_key, a_unused, a_found, notFound, position, count, low, high, mid, keys, order: GUESS(low)
#pragma once

#include "BSTSortedArray_4dbe50.h"

#include <cstddef>
#include <cstdint>

// An element of a sorted scratch array of pointers; only its float is read.
struct Item8654e0
{
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(offsetof(Item8654e0, value) == 0x34, "value offset");

// Orders items with greater floats first: 1 when a_left's float is at or below a_right's, else -1.
// NOTE: original comparison never returns 0, and an unordered pair gives -1.
inline int CompareItems8654e0(const Item8654e0* a_left, const Item8654e0* a_right)
{
    return !(a_left->value <= a_right->value) ? -1 : 1;
}

// A sorted scratch array of item pointers; only its search is compared.
class Obj8654e0 : public ScrapStorage<Item8654e0*>
{
public:
    // Returns the place where a_key would go; a_found is cleared and never set.
    std::uint32_t Function8654e0(Item8654e0* const& a_key, const void* a_unused, bool& a_found) const;  // compared: 0x8654e0
};
