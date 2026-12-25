// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// ArrayQuickSortRecursive, ArrayQuickSortFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayPartitionRecursive, Swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: declared in bscore/BSTArray.h
// IndexArray, At: GUESS(low)
// Adapted bodies: operator(), At are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a6a0.cpp:97
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

// Vertex or triangle numbers of a navigation mesh.
using IndexArray = BSTArray<std::uint16_t>;

// Orders two values from low to high.
struct ArrayQuickSortFunctor
{
    int operator()(const std::uint16_t& a_left, const std::uint16_t& a_right) const
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_left < a_right) {
            return -1;
        }
        return 0;
    }
};

inline std::uint16_t& At(IndexArray& a_array, std::uint32_t a_index)
{
    return static_cast<std::uint16_t*>(a_array.data)[a_index];
}

// Exchanges two elements.
inline void Swap(IndexArray& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    std::uint16_t& left = At(a_array, a_left);
    std::uint16_t& right = At(a_array, a_right);
    const std::uint16_t item = left;
    left = right;
    right = item;
}

// Moves the elements above the first one behind the others and returns the place of the first one between them.
inline std::uint32_t ArrayPartitionRecursive(IndexArray& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    const std::uint16_t& pivot = At(a_array, a_low);
    while (low < high) {
        while (low < high && a_functor(At(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(At(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Swap(a_array, low, high);
        }
    }
    Swap(a_array, a_low, high);
    return high;
}

void ArrayQuickSortRecursive(IndexArray& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high);
