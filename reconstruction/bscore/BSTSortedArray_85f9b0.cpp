// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged twin bscore/BSTSortedArray_4dbe50.h and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85f9b0 BSTSortedArray_85f9b0::FindIndex
// CI hash: 0x85f9b0 ?FindIndex@BSTSortedArray_85f9b0@@QEBAIAEBUKey85f9b0@@PEBXAEA_N@Z
// Adapted bodies: the compared body, from its twin 0x4dbe50 (reconstruction/bscore/BSTSortedArray_4dbe50.h)
#include "BSTSortedArray_85f9b0.h"

// Returns the index of the key, or the place where it would go, and reports which through a_found.
// The second parameter is not read.
std::uint32_t BSTSortedArray_85f9b0::FindIndex(const Key85f9b0& a_key, const void*, bool& a_found) const
{
    constexpr std::uint32_t notFound = ~0u;
    std::uint32_t           position = notFound;
    a_found = false;
    const std::uint32_t count = size;
    std::int32_t        low = 0;
    if (count == 0) {
        position = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && position == notFound) {
            const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const Key85f9b0*    keys = data;
            if (!(a_key.value > keys[mid].value)) {
                if (a_key.value < keys[mid].value) {
                    high = static_cast<std::int32_t>(mid) - 1;
                } else {
                    position = mid;
                    a_found = true;
                }
            } else {
                low = static_cast<std::int32_t>(mid) + 1;
            }
        }
        if (position == notFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }
    return position;
}
