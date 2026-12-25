// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item8222a0, key, Order8222a0, a_left, a_right, Function8222a0, a_array, a_order, a_low, a_high, middle, unk04: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads its first value.
struct Item8222a0
{
    float        key;          // 00
    std::uint8_t unk04[0x1C];  // 04
};
static_assert(sizeof(Item8222a0) == 0x20, "element size");

// Answers negative, zero or positive: smaller keys sort first.
struct Order8222a0
{
    int operator()(const Item8222a0& a_left, const Item8222a0& a_right) const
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
void Function8222a0(BSTArray<Item8222a0, BSScrapArrayAllocator>& a_array, const Order8222a0& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x8222a0
