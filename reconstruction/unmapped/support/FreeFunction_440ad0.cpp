// Source exposure: mixed (community declarations, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x440ad0 Function440ad0
// CI hash: 0x440ad0 ?Function440ad0@@YAIAEAV?$BSTArray@PEAUItem440ad0@@VBSTArrayHeapAllocator@@@@UCompare440ad0@@II@Z
// Adapted bodies: none
// Item, a_index, pivot, low, high: GUESS(low)
#include "FreeFunction_440ad0.h"

#include <utility>

namespace
{
    // The element at a position of the array.
    inline Item440ad0*& Item(BSTArray<Item440ad0*, BSTArrayHeapAllocator>& a_array, std::uint32_t a_index)
    {
        return static_cast<Item440ad0**>(a_array.QBuffer())[a_index];
    }
}

// Splits a range of the array around its first element and returns that element's new position.
std::uint32_t Function440ad0(BSTArray<Item440ad0*, BSTArrayHeapAllocator>& a_array, Compare440ad0 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    Item440ad0*& pivot = Item(a_array, a_low);
    while (low < high) {
        while (low < high && a_compare(Item(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(Item(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            std::swap(Item(a_array, low), Item(a_array, high));
        }
    }
    std::swap(Item(a_array, a_low), Item(a_array, high));
    return high;
}
