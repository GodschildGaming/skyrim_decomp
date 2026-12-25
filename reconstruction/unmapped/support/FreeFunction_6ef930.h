// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item6ef930, Compare6ef930, Function6ef930, a_array, a_compare, a_low, a_high, middle, a_left, a_right: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

// The element type is not known.
class Item6ef930;

// Answers negative, zero or positive as the first element sorts before, with or after the second.
using Compare6ef930 = int (*)(Item6ef930* a_left, Item6ef930* a_right);

// Sorts a range of the array, both ends included.
void Function6ef930(BSTArray<Item6ef930*, BSScrapArrayAllocator>& a_array, Compare6ef930 a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x6ef930
