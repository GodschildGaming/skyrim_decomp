// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the two key comparisons have no unordered tests, which the default float model adds.
// 0x41e000 Function41e000
// CI hash: 0x41e000 ?Function41e000@@YAXAEAV?$BSTArray@UItem41e000@@VBSScrapArrayAllocator@@@@AEBUAfter41e000@@II@Z
// Adapted bodies: none
#include "FreeFunction_41e000.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function41e000(BSTArray<Item41e000, BSScrapArrayAllocator>& a_array, const After41e000& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::PartitionBytesAfter(a_array, a_order, a_low, a_high);
        if (middle > 0) {
            Function41e000(a_array, a_order, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function41e000(a_array, a_order, middle + 1, a_high);
        }
    }
}
