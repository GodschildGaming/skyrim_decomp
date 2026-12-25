// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Order382ff0, Function382ff0, a_array, a_order, a_low, a_high, a_left, a_right, middle: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"
#include "FreeFunction_15e4c20.h"

// Orders two strings with the imported string comparison Function1417c91e8.
struct Order382ff0
{
    int operator()(const char* a_left, const char* a_right) const { return Function1417c91e8(a_left, a_right); }
};

// Sorts a range of the array, both ends included.
void Function382ff0(BSTArray<const char*, BSTArrayHeapAllocator>& a_array, const Order382ff0& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x382ff0
