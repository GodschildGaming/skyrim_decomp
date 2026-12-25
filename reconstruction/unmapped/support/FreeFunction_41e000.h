// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item41e000, major, minor, After41e000, a_left, a_right, Function41e000, a_array, a_order, a_low, a_high, middle, unk00, unk10: GUESS(low)
#pragma once

#include "ArraySort_1c5400.h"

#include <cstddef>
#include <cstdint>

// The sorted element: the order reads two of its values.
struct Item41e000
{
    std::uint8_t unk00[0x8];  // 00
    float        minor;       // 08
    float        major;       // 0C
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(Item41e000) == 0x18, "element size");

// Whether the first element sorts after the second: by the value at 0C, then by the value at 08.
struct After41e000
{
    bool operator()(const Item41e000& a_left, const Item41e000& a_right) const
    {
        return a_left.major == a_right.major ? a_left.minor > a_right.minor : a_left.major > a_right.major;
    }
};

// Sorts a range of the array, both ends included.
void Function41e000(BSTArray<Item41e000, BSScrapArrayAllocator>& a_array, const After41e000& a_order, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x41e000
