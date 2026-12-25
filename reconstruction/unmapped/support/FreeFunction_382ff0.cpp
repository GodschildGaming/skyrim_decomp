// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x382ff0 Function382ff0
// CI hash: 0x382ff0 ?Function382ff0@@YAXAEAV?$BSTArray@PEBDVBSTArrayHeapAllocator@@@@AEBUOrder382ff0@@II@Z
// Adapted bodies: none
#include "FreeFunction_382ff0.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function382ff0(BSTArray<const char*, BSTArrayHeapAllocator>& a_array, const Order382ff0& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition<const char*, BSTArrayHeapAllocator, const Order382ff0&>(a_array, a_order, a_low, a_high);
        if (middle > 0) {
            Function382ff0(a_array, a_order, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function382ff0(a_array, a_order, middle + 1, a_high);
        }
    }
}
