// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c5400 Function1c5400
// CI hash: 0x1c5400 ?Function1c5400@@YAXAEAV?$BSTArray@PEAVItem1c5400@@VBSTArrayHeapAllocator@@@@P6AHPEAVItem1c5400@@1@ZII@Z
// Adapted bodies: none
#include "FreeFunction_1c5400.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function1c5400(BSTArray<Item1c5400*, BSTArrayHeapAllocator>& a_array, Compare1c5400 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function1c5400(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function1c5400(a_array, a_compare, middle + 1, a_high);
        }
    }
}
