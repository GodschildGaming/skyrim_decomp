// Source exposure: mixed (community declarations through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow reconstruction/unmapped/support/ArraySort_1c5400.h; the storage accessor is adapted from a community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: matches only under the fast float model; the default model orders the operands of the key comparison the other way.
// 0x863060 Function863060
// CI hash: 0x863060 ?Function863060@@YAXAEAV?$BSTSmallArray@$0EAA@@@AEBUOrder863060@@II@Z
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, adapted in the included reconstruction/bscore/BSTSmallArray_cd27f0.h from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT).
#include "FreeFunction_863060.h"

// Sorts a range of the array, both ends included: splits it around one element, then sorts the parts on either side.
void Function863060(Array863060& a_array, const Order863060& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition863060(a_array, a_order, a_low, a_high);
        if (middle > 0) {
            Function863060(a_array, a_order, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function863060(a_array, a_order, middle + 1, a_high);
        }
    }
}
