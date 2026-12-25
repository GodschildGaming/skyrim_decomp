// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerHeapSort_53cb30::Sort.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x53cb30 PointerHeapSort_53cb30::Sort
// CI hash: 0x53cb30 ?Sort@PointerHeapSort_53cb30@@QEAAXP6AHPEAPEAX0@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_c_o2.cpp:476
// Adapted bodies: PointerHeapSort_53cb30::Sort.
#include "PointerHeapSort_53cb30.h"

#include <utility>

// Builds the heap from the last parent down, then moves the largest item to the end one at a time.
void PointerHeapSort_53cb30::Sort(Compare53c7c0 a_compare)
{
    if (count > 1) {
        for (std::int32_t index = static_cast<std::int32_t>(count >> 1) - 1; index >= 0; --index) {
            Function53c7c0(items, index, count, a_compare);
        }
        for (std::int32_t last = static_cast<std::int32_t>(count) - 1; last > 0; --last) {
            std::swap(items.data[0], items.data[last]);
            Function53c7c0(items, 0, last, a_compare);
        }
    }
}
