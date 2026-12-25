// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item440db0, Compare440db0, Function440db0, a_array, a_compare, a_low, a_high, middle, a_left, a_right: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

// The element type is not known.
class Item440db0;

// Answers negative, zero or positive as the first element sorts before, with or after the second.
using Compare440db0 = int (*)(Item440db0* a_left, Item440db0* a_right);

// Sorts a range of the array, both ends included.
void Function440db0(BSTArray<Item440db0*, BSTArrayHeapAllocator>& a_array, Compare440db0 a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x440db0
