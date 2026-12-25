// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_18daa0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf20e0 Functioncf20e0
// CI hash: 0xcf20e0 ?Functioncf20e0@@YAIAEBV?$BSTArray@UElementcf20e0@@@@AEBUKeycf20e0@@AEBQ6AH1AEBUElementcf20e0@@@ZAEA_N@Z
// Adapted bodies: Functioncf20e0 from Function18daa0 of unmapped/support/FreeFunction_18daa0.cpp, for larger elements
// index, count, low, high, mid, elements, order, kNotFound: GUESS(low)
#include "FreeFunction_cf20e0.h"

// Binary search with a caller-supplied three-way comparison.
std::uint32_t Functioncf20e0(const BSTArray<Elementcf20e0>& a_array, const Keycf20e0& a_key, int (*const& a_compare)(const Keycf20e0&, const Elementcf20e0&), bool& a_found)
{
    constexpr std::uint32_t kNotFound = ~0u;

    std::uint32_t index = kNotFound;
    a_found = false;
    const std::uint32_t count = a_array.size;
    std::int32_t low = 0;
    if (count == 0) {
        index = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && index == kNotFound) {
            const std::int32_t mid = ((high - low) >> 1) + low;
            const Elementcf20e0* elements = static_cast<const Elementcf20e0*>(a_array.data);
            const int order = a_compare(a_key, elements[static_cast<std::uint32_t>(mid)]);
            if (order > 0) {
                low = mid + 1;
            } else if (order < 0) {
                high = mid - 1;
            } else {
                index = static_cast<std::uint32_t>(mid);
                a_found = true;
            }
        }
        if (index == kNotFound) {
            index = static_cast<std::uint32_t>(low);
        }
    }
    return index;
}
