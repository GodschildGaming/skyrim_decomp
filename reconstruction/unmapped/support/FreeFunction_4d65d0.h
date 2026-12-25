// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item4d65d0, unk00, Compare4d65d0, a_left, a_right, Function4d65d0, a_array, a_order, a_low, a_high, middle: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element; its members are not read here.
struct Item4d65d0
{
    std::uint8_t unk00[0x18];  // 00
};

// Answers negative, zero or positive as the first element sorts before, with or after the second.
using Compare4d65d0 = int (*)(const Item4d65d0& a_left, const Item4d65d0& a_right);

// Sorts a range of the array, both ends included.
void Function4d65d0(BSTArray<Item4d65d0, BSTArrayHeapAllocator>& a_array, Compare4d65d0 a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x4d65d0
