// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item1c5400, Compare1c5400, Function1c5400, a_array, a_compare, a_low, a_high, middle, a_left, a_right: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

// The element type is not known.
class Item1c5400;

// Answers negative, zero or positive as the first element sorts before, with or after the second.
using Compare1c5400 = int (*)(Item1c5400* a_left, Item1c5400* a_right);

// Sorts a range of the array, both ends included.
void Function1c5400(BSTArray<Item1c5400*, BSTArrayHeapAllocator>& a_array, Compare1c5400 a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x1c5400
