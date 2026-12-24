// Source exposure: mixed (community declarations, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item440ad0, unk000, sortValue, Compare440ad0, a_left, a_right, Function440ad0, a_array, a_compare, a_low, a_high: GUESS(low)
// Compare440ad0::operator(): GUESS(low)
#pragma once

#include "../../bscore/BSTArray_3aa130.h"

#include <cstdint>

// An array element, reduced to the value it is ordered by.
struct Item440ad0
{
    std::uint8_t unk000[0x158];  // 000
    float        sortValue;      // 158
};

// Orders two elements by their sort value.
struct Compare440ad0
{
    // Negative, zero or positive as the first element sorts before, with or after the second.
    int operator()(const Item440ad0* a_left, const Item440ad0* a_right) const
    {
        const float difference = a_left->sortValue - a_right->sortValue;
        if (difference >= 0.0F) {
            if (difference > 0.0F) {
                return 1;
            }
            return 0;
        }
        return -1;
    }
};

// Splits a range of the array around its first element and returns that element's new position.
std::uint32_t Function440ad0(BSTArray<Item440ad0*, BSTArrayHeapAllocator>& a_array, Compare440ad0 a_compare, std::uint32_t a_low, std::uint32_t a_high);
