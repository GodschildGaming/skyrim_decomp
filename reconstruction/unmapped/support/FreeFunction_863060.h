// Source exposure: mixed (community declarations through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow reconstruction/unmapped/support/ArraySort_1c5400.h; the storage accessor is adapted from a community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item863060, unk00, key, Order863060, a_left, a_right, Array863060, ItemAt863060, Exchange863060, first, second, value, Partition863060, low, high, pivot, Function863060, a_array, a_order, a_index, a_low, a_high, middle, unk0C: GUESS(low)
// BSTSmallArray, GetData, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/BSTSmallArray_cd27f0.h"
#include "../../bscore/Unlockce0f40.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads one value.
struct Item863060
{
    std::uint8_t unk00[0x8];  // 00
    float        key;         // 08
    std::uint8_t unk0C[0x4];  // 0C
};
static_assert(sizeof(Item863060) == 0x10, "element size");

// Answers negative, zero or positive: smaller keys sort first.
struct Order863060
{
    int operator()(const Item863060& a_left, const Item863060& a_right) const
    {
        if (a_right.key < a_left.key) {
            return 1;
        }
        if (a_left.key < a_right.key) {
            return -1;
        }
        return 0;
    }
};

// A small array with room for sixty-four elements inline.
using Array863060 = BSTSmallArray<0x400>;

// The element at a position of the array.
inline Item863060& ItemAt863060(Array863060& a_array, std::uint32_t a_index)
{
    return static_cast<Item863060*>(a_array.GetData())[a_index];
}

// Exchanges two elements byte by byte through a temporary of their size.
inline void Exchange863060(Item863060& first, Item863060& second)
{
    Item863060 value;
    Unlockce0f40::Functionce0f40(&first, &second, &value, sizeof(Item863060));
}

// Splits a range of the array around its first element and returns that element's new position.
inline std::uint32_t Partition863060(Array863060& a_array, const Order863060& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    Item863060& pivot = ItemAt863060(a_array, a_low);
    while (low < high) {
        while (low < high && a_order(ItemAt863060(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_order(ItemAt863060(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Exchange863060(ItemAt863060(a_array, low), ItemAt863060(a_array, high));
        }
    }
    Exchange863060(ItemAt863060(a_array, a_low), ItemAt863060(a_array, high));
    return high;
}

// Sorts a range of the array, both ends included.
void Function863060(Array863060& a_array, const Order863060& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x863060
