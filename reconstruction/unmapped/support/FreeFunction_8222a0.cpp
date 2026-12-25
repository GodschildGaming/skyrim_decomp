// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: matches only under the fast float model; the default model orders the operands of the key comparison the other way.
// 0x8222a0 Function8222a0
// CI hash: 0x8222a0 ?Function8222a0@@YAXAEAV?$BSTArray@UItem8222a0@@VBSScrapArrayAllocator@@@@AEBUOrder8222a0@@II@Z
// Adapted bodies: none
#include "FreeFunction_8222a0.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function8222a0(BSTArray<Item8222a0, BSScrapArrayAllocator>& a_array, const Order8222a0& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::PartitionBytes(a_array, a_order, a_low, a_high);
        if (middle > 0) {
            Function8222a0(a_array, a_order, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function8222a0(a_array, a_order, middle + 1, a_high);
        }
    }
}
