// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointerHeapSort_53cb30::Sort, PointerHeapSort_53cb30: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// items, unk08, count, a_compare: GUESS(low); a heap sort over an array of pointers
#pragma once

#include <cstddef>
#include <cstdint>


#include "unmapped/support/FreeFunction_53c7c0.h"

// An array of pointers that is sorted in place.
struct PointerHeapSort_53cb30
{
    void Sort(Compare53c7c0 a_compare);

    PointerHeap53c7c0 items;  // 00
    std::uint64_t     unk08;  // 08
    std::uint32_t     count;  // 10
};
