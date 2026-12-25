// Source exposure: mixed (community declarations and the fo4-private sibling, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps come from reconstruction/unmapped/support/ArraySort_1c5400.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: matches only under the fast float model; the default model orders the operands of the key comparison the other way.
// 0x440c80 Function440c80
// CI hash: 0x440c80 ?Function440c80@@YAXAEAV?$BSTArray@PEAUItem440c80@@VBSTArrayHeapAllocator@@@@AEBUOrder440c80@@II@Z
// Adapted bodies: none
#include "FreeFunction_440c80.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function440c80(BSTArray<Item440c80*, BSTArrayHeapAllocator>& a_array, const Order440c80& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition(a_array, a_order, a_low, a_high);
        if (middle > 0) {
            Function440c80(a_array, a_order, a_low, middle - 1);
        }
        if (middle < a_array.iSize - 1) {
            Function440c80(a_array, a_order, middle + 1, a_high);
        }
    }
}
