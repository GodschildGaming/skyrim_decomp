// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item440c80, key, Order440c80, a_left, a_right, difference, Function440c80, a_array, a_order, a_low, a_high, middle, unk00: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The part of the sorted element that the order reads.
struct Item440c80
{
    std::uint8_t unk00[0x158];  // 000
    float        key;           // 158
};
static_assert(offsetof(Item440c80, key) == 0x158, "key offset");

// Answers negative, zero or positive so that smaller keys sort first.
struct Order440c80
{
    int operator()(const Item440c80* a_left, const Item440c80* a_right) const
    {
        const float difference = a_left->key - a_right->key;
        if (difference < 0.0f) {
            return -1;
        }
        if (difference > 0.0f) {
            return 1;
        }
        return 0;
    }
};

// Sorts a range of the array, both ends included.
void Function440c80(BSTArray<Item440c80*, BSTArrayHeapAllocator>& a_array, const Order440c80& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x440c80
