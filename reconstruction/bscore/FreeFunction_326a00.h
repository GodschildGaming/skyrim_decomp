// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit adapted from another sibling, through the included header; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_9_f2.cpp:6
// ArrayPartitionRecursive, ArrayQuickSortFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, QBuffer: declared in bscore/BSTArray_3aa130.h
// FloatArray326a00, ItemAt, Swap, a_array, a_isAfter, a_low, a_high, a_value, a_pivot: GUESS(low) STANDIN
#pragma once
#include <cstdint>

#include "BSTArray_3aa130.h"

using FloatArray326a00 = BSTArray<float, BSTArrayHeapAllocator>;

// Whether a number belongs after the pivot: larger numbers do, so the smallest comes first.
struct ArrayQuickSortFunctor
{
    bool operator()(const float& a_value, const float& a_pivot) const { return a_value > a_pivot; }
};

// One step of a quicksort over the places a_low to a_high; returns the place where the first number ends up.
std::uint32_t ArrayPartitionRecursive(FloatArray326a00& a_array, const ArrayQuickSortFunctor& a_isAfter,
                                      std::uint32_t a_low, std::uint32_t a_high);
