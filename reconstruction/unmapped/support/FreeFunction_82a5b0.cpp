// Source exposure: mixed (community headers and repository declarations through the included headers; the pinned image listing).
// Code origin: the search adapts FindInsertIndex of reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (no sibling source); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82a5b0 Function_82a5b0
// CI hash: 0x82a5b0 ?Function_82a5b0@@YAIAEAV?$BSTArray@UElement_82a5b0@@@@AEBUKey_82a5b0@@AEBQ6AH1AEBUElement_82a5b0@@@ZAEA_N@Z
// Adapted bodies: Function_82a5b0 follows the search loop of FindInsertIndex in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h.
#include "FreeFunction_82a5b0.h"

// Binary search: the index of a match, else the index where the key belongs.
std::uint32_t Function_82a5b0(BSTArray<Element_82a5b0>& a_array, const Key_82a5b0& a_key, const Compare_82a5b0& a_compare, bool& a_found)
{
    a_found = false;
    std::uint32_t index = kNotFound_82a5b0;
    const std::uint32_t count = a_array.size;
    std::int32_t low = 0;
    if (count == 0) {
        index = static_cast<std::uint32_t>(low);
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && index == kNotFound_82a5b0) {
            const Element_82a5b0* const elements = static_cast<const Element_82a5b0*>(a_array.data);
            const std::uint32_t middle = low + ((high - low) >> 1);
            const int order = a_compare(a_key, elements[middle]);
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                index = middle;
                a_found = true;
            }
        }
        if (index == kNotFound_82a5b0) {
            index = static_cast<std::uint32_t>(low);
        }
    }
    return index;
}
