// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Order8e2670, a_left, a_right, Function8e2670, a_array, a_order, a_low, a_high, middle: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// Answers negative, zero or positive: smaller values sort first.
struct Order8e2670
{
    int operator()(const std::uint64_t& a_left, const std::uint64_t& a_right) const
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_right > a_left) {
            return -1;
        }
        return 0;
    }
};

// Sorts a range of the array, both ends included.
void Function8e2670(BSTArray<std::uint64_t, BSScrapArrayAllocator>& a_array, const Order8e2670& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x8e2670
