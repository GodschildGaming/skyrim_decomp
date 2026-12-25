// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x440db0 Function440db0
// CI hash: 0x440db0 ?Function440db0@@YAXAEAV?$BSTArray@PEAVItem440db0@@VBSTArrayHeapAllocator@@@@P6AHPEAVItem440db0@@1@ZII@Z
// Adapted bodies: none
#include "FreeFunction_440db0.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function440db0(BSTArray<Item440db0*, BSTArrayHeapAllocator>& a_array, Compare440db0 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function440db0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function440db0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
