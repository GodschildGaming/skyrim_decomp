// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_e_o2.cpp:356
// 0x5640b0 ArrayPartitionRecursive
// CI hash: 0x5640b0 ??$ArrayPartitionRecursive@PEAVItem5640b0@@P6AHPEAV1@0@Z@@YAIAEAV?$BSTArray@PEAVItem5640b0@@@@AEBQ6AHPEAVItem5640b0@@1@ZII@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: ArrayPartitionRecursive is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_a_o2.cpp:758
#include "FreeFunction_5640b0.h"

// Elements behind the pivot move to the upper part, all others stay in the lower part.
template <class T, class Order>
std::uint32_t ArrayPartitionRecursive(
    BSTArray<T>& a_array, const Order& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    const T&      pivot = ItemsOf(a_array)[a_low];
    std::uint32_t high = a_high;
    while (low < high)
    {
        while (low < high && a_order(ItemsOf(a_array)[high], pivot) > 0)
        {
            --high;
        }
        while (low < high && a_order(ItemsOf(a_array)[low], pivot) <= 0)
        {
            ++low;
        }
        if (low < high)
        {
            T& lower = ItemsOf(a_array)[low];
            T& upper = ItemsOf(a_array)[high];
            T  held = lower;
            lower = upper;
            upper = held;
        }
    }
    T& first = ItemsOf(a_array)[a_low];
    T& last = ItemsOf(a_array)[high];
    T  held = first;
    first = last;
    last = held;
    return high;
}

template std::uint32_t ArrayPartitionRecursive(
    BSTArray<Item5640b0*>&, const ItemOrder5640b0&, std::uint32_t, std::uint32_t);
