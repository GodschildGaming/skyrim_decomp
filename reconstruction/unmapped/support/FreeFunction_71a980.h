// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item71a980, key, unk04, Order71a980, a_left, a_right, Function71a980, a_array, a_order, a_low, a_high, middle: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads its first value.
struct Item71a980
{
    std::uint32_t key;          // 00
    std::uint8_t  unk04[0xC];  // 04
};
static_assert(sizeof(Item71a980) == 0x10, "element size");

// Answers negative, zero or positive: smaller keys sort first.
struct Order71a980
{
    int operator()(const Item71a980& a_left, const Item71a980& a_right) const
    {
        if (a_left.key > a_right.key) {
            return 1;
        }
        if (a_right.key > a_left.key) {
            return -1;
        }
        return 0;
    }
};

// Sorts a range of the array, both ends included.
void Function71a980(BSTArray<Item71a980, BSTArrayHeapAllocator>& a_array, const Order71a980& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x71a980
