// Source exposure: binary-analysis (pinned image listing).
// Code origin: written from the pinned image listing; the storage types come from the merged leaves/BSTSortedArrayInsert_01.h and the insertion follows its unit (0x8726a0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSTSortedArray_3eae00::Insert, from Sorted_8726a0::Insert in the merged leaves/BSTSortedArrayInsert_01.cpp
// ScrapStorage, ScrapFunctor, ArrayBase: from leaves/BSTSortedArrayInsert_01.h, labelled there
// BSTSortedArray_3eae00: STANDIN GUESS(low); a sorted array on the scrap heap
// Entry3eae00: STANDIN GUESS(low); a float key and eight more bytes, copied as one
// Insert, key, value, a_entry, notFound, position, count, low, high, mid, entry, order, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/BSTSortedArrayInsert_01.h"

// One element, ordered by its key.
struct Entry3eae00
{
    float key;    // 00
    void* value;  // 08
};
static_assert(offsetof(Entry3eae00, value) == 0x8, "Entry3eae00::value offset");
static_assert(sizeof(Entry3eae00) == 0x10, "Entry3eae00 size");

class BSTSortedArray_3eae00 : public BSTSortedArrayInsert_01_ns::ScrapStorage<Entry3eae00>, public BSTSortedArrayInsert_01_ns::ArrayBase
{
public:
    void Insert(const Entry3eae00& a_entry);  // compared: 0x3eae00
};
