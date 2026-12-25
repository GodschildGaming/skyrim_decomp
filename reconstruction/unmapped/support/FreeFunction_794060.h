// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item794060, key, Order794060, a_left, a_right, Function794060, a_array, a_order, a_low, a_high, middle, unk00: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads its last value.
struct Item794060
{
    std::uint8_t unk00[0x2C];  // 00
    float        key;          // 2C
};
static_assert(sizeof(Item794060) == 0x30, "element size");

// Answers negative, zero or positive: smaller keys sort first.
struct Order794060
{
    int operator()(const Item794060& a_left, const Item794060& a_right) const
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

// Sorts a range of the array, both ends included.
void Function794060(BSTArray<Item794060, BSScrapArrayAllocator>& a_array, const Order794060& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x794060
