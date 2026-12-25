// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82a320 Function82a320
// CI hash: 0x82a320 ?Function82a320@@YAXAEAV?$BSTArray@PEAVItem82a320@@VBSTArrayHeapAllocator@@@@AEBQ6AHAEBQEAVItem82a320@@1@ZII@Z
// Adapted bodies: none
#include "FreeFunction_82a320.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function82a320(BSTArray<Item82a320*, BSTArrayHeapAllocator>& a_array, const Compare82a320& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition<Item82a320*, BSTArrayHeapAllocator, const Compare82a320&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function82a320(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function82a320(a_array, a_compare, middle + 1, a_high);
        }
    }
}
