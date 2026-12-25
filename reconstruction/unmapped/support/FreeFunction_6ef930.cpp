// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ef930 Function6ef930
// CI hash: 0x6ef930 ?Function6ef930@@YAXAEAV?$BSTArray@PEAVItem6ef930@@VBSScrapArrayAllocator@@@@P6AHPEAVItem6ef930@@1@ZII@Z
// Adapted bodies: none
#include "FreeFunction_6ef930.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function6ef930(BSTArray<Item6ef930*, BSScrapArrayAllocator>& a_array, Compare6ef930 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function6ef930(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function6ef930(a_array, a_compare, middle + 1, a_high);
        }
    }
}
