// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search adapts BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the float element and its compare are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ea780 Obj3ea780::Function3ea780
// CI hash: 0x3ea780 ?Function3ea780@Obj3ea780@@QEBAIAEBMPEBXAEA_N@Z
// Adapted bodies: BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h
#include "Obj3ea780.h"

// Returns the index of a_key, or the place where it would go, and reports which through a_found.
// The second parameter is not read.
std::uint32_t Obj3ea780::Function3ea780(const float& a_key, const void* a_unused, bool& a_found) const
{
    constexpr std::uint32_t notFound = ~0u;
    std::uint32_t position = notFound;
    a_found = false;
    const std::uint32_t count = size;
    std::int32_t low = 0;
    if (count == 0) {
        position = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && position == notFound) {
            const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const Key3ea780* keys = data;
            const int order = CompareKeys3ea780(a_key, keys[mid].value);
            if (order < 0) {
                high = static_cast<std::int32_t>(mid) - 1;
            } else if (order == 0) {
                position = mid;
                a_found = true;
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
