// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// 0x11ddf30 ArrayQuickSortRecursive
// CI hash: 0x11ddf30 ?ArrayQuickSortRecursive@@YAXAEAV?$BSTArray@G@@AEBUArrayQuickSortFunctor@@II@Z
// Adapted bodies: ArrayQuickSortRecursive follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: ArrayQuickSortRecursive is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
#include "FreeFunction_11ddf30.h"

// Sorts the elements between two places, both included.
void ArrayQuickSortRecursive(IndexArray& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArrayPartitionRecursive(a_array, a_functor, a_low, a_high);
        if (middle != 0) {
            ArrayQuickSortRecursive(a_array, a_functor, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            ArrayQuickSortRecursive(a_array, a_functor, middle + 1, a_high);
        }
    }
}
