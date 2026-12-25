// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:372
// 0x635ff0 ArrayQuickSortRecursive
// CI hash: 0x635ff0 ??$ArrayQuickSortRecursive@UBGSChangeFlagStats@@U?$ArrayQuickSortFunctor@UBGSChangeFlagStats@@@@@@YAXAEAV?$BSTArray@UBGSChangeFlagStats@@@@AEBU?$ArrayQuickSortFunctor@UBGSChangeFlagStats@@@@II@Z
// Adapted bodies: the sort, its partition step and the order test follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_635ff0.h"

// Sorts the two halves around the pivot; the elements come out in the order the sorter asks for.
template <class T, class Sorter>
void ArrayQuickSortRecursive(BSTArray<T>& a_array, const Sorter& a_sorter, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high)
    {
        const std::uint32_t pivot = ArrayQuickSortPartition(a_array, a_sorter, a_low, a_high);
        if (pivot != 0)
        {
            ArrayQuickSortRecursive(a_array, a_sorter, a_low, pivot - 1);
        }
        if (pivot < a_array.size - 1)
        {
            ArrayQuickSortRecursive(a_array, a_sorter, pivot + 1, a_high);
        }
    }
}

// Statistics per change flag, the largest total first.
template void ArrayQuickSortRecursive(
    BSTArray<BGSChangeFlagStats>&, const ArrayQuickSortFunctor<BGSChangeFlagStats>&, std::uint32_t, std::uint32_t);
