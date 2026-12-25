// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item878640, key, Order878640, a_left, a_right, Function878640, a_array, a_order, a_low, a_high, middle, unk00, unk34: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads one value near its end.
struct Item878640
{
    std::uint8_t unk00[0x30];  // 00
    float        key;          // 30
    std::uint8_t unk34[0x4];   // 34
};
static_assert(sizeof(Item878640) == 0x38, "element size");

// Answers negative, zero or positive: larger keys sort first.
struct Order878640
{
    int operator()(const Item878640& a_left, const Item878640& a_right) const
    {
        if (a_right.key > a_left.key) {
            return 1;
        }
        if (a_left.key > a_right.key) {
            return -1;
        }
        return 0;
    }
};

// Sorts a range of the array, both ends included.
void Function878640(BSTArray<Item878640, BSTArrayHeapAllocator>& a_array, const Order878640& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x878640
