// Source exposure: mixed (community headers; Fallout 4 sibling game-code names through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71a8b0 Function_71a8b0
// CI hash: 0x71a8b0 ?Function_71a8b0@@YAIAEAV?$BSTArray@UElement_71a8b0@@VBSTArrayHeapAllocator@@@@PEAXII@Z
// Adapted bodies: none
#include "FreeFunction_71a8b0.h"

// Splits the range around its first element and returns that element's final index.
std::uint32_t Function_71a8b0(BSTArray<Element_71a8b0, BSTArrayHeapAllocator>& a_array, void*, std::uint32_t a_low,
    std::uint32_t a_high)
{
    const Element_71a8b0* const pivot = &Elements_71a8b0(a_array)[a_low];
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    while (low < high) {
        while (low < high && Elements_71a8b0(a_array)[high].key > pivot->key) {
            --high;
        }
        while (low < high && Elements_71a8b0(a_array)[low].key <= pivot->key) {
            ++low;
        }
        if (low < high) {
            SwapElements_71a8b0(&Elements_71a8b0(a_array)[low], &Elements_71a8b0(a_array)[high]);
        }
    }
    SwapElements_71a8b0(&Elements_71a8b0(a_array)[a_low], &Elements_71a8b0(a_array)[high]);
    return high;
}
