// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: the sort and the element types follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:258
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:372
// BSTArray: declared in bscore/BSTArray.h
// BSTArrayInternal, SwapElements, BGSChangeFlagStats, uiFlag, uiCount, uiSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayQuickSortFunctor, ArrayQuickSortPartition, ArrayQuickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ItemsOf, SwapItems: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

namespace BSTArrayInternal
{
// Exchanges two elements of the given size through the temporary.
void SwapElements(void* a_first, void* a_second, void* a_temp, std::uint32_t a_size);  // callee at 0xce0f40
}

// How often one change flag occurs in a save and how many bytes it takes.
struct BGSChangeFlagStats
{
    std::uint32_t uiFlag;   // 00
    std::uint32_t uiCount;  // 04
    std::uint32_t uiSize;   // 08
};
static_assert(sizeof(BGSChangeFlagStats) == 0xC, "BGSChangeFlagStats size");

// Puts the element with the larger size first.
template <class T>
struct ArrayQuickSortFunctor
{
    bool operator()(const T& a_left, const T& a_right) const { return a_left.uiSize > a_right.uiSize; }
};

// The elements of an array.
template <class T>
inline T* ItemsOf(const BSTArray<T>& a_array)
{
    return static_cast<T*>(a_array.data);
}

// Exchanges two elements of an array.
template <class T>
inline void SwapItems(BSTArray<T>& a_array, std::uint32_t a_first, std::uint32_t a_second)
{
    std::uint8_t temp[sizeof(T)];
    T*           items = ItemsOf(a_array);
    BSTArrayInternal::SwapElements(&items[a_first], &items[a_second], temp, sizeof(T));
}

// Splits a range around its first element and returns the final index of that element.
template <class T, class Sorter>
inline std::uint32_t ArrayQuickSortPartition(
    BSTArray<T>& a_array, const Sorter& a_sorter, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    const T&      pivot = ItemsOf(a_array)[a_low];
    while (low < high)
    {
        while (low < high && a_sorter(pivot, ItemsOf(a_array)[high]))
        {
            --high;
        }
        while (low < high && !a_sorter(pivot, ItemsOf(a_array)[low]))
        {
            ++low;
        }
        if (low < high)
        {
            SwapItems(a_array, low, high);
        }
    }
    SwapItems(a_array, a_low, high);
    return high;
}

// Sorts the elements from a_low to a_high, both included.
template <class T, class Sorter>
void ArrayQuickSortRecursive(BSTArray<T>& a_array, const Sorter& a_sorter, std::uint32_t a_low, std::uint32_t a_high);
