// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search adapts BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the item type and its compare are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8654e0 Obj8654e0::Function8654e0
// CI hash: 0x8654e0 ?Function8654e0@Obj8654e0@@QEBAIAEBQEAUItem8654e0@@PEBXAEA_N@Z
// Adapted bodies: BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h
#include "Obj8654e0.h"

// Returns the place where a_key would go. The second parameter is not read.
// NOTE: original comparison never reports equality, so a_found is only ever cleared.
std::uint32_t Obj8654e0::Function8654e0(Item8654e0* const& a_key, const void* a_unused, bool& a_found) const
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
            Item8654e0* const* keys = data;
            const int order = CompareItems8654e0(a_key, keys[mid]);
            if (order > 0) {
                low = static_cast<std::int32_t>(mid) + 1;
            } else if (order < 0) {
                high = static_cast<std::int32_t>(mid) - 1;
            } else {
                position = mid;
                a_found = true;
            }
        }
        if (position == notFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }
    return position;
}
