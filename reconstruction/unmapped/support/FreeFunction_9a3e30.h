// Source exposure: mixed (the pinned image listing; symbol files; community declarations).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayPartitionRecursive, TupleUtils::SecondObjectSortingFunctor, MagicItem: SYMBOLS(tesv-2013-map); the sort of the journal's statistics page, which the map instantiates for three pointer types
// Which of those types belongs to which of the three addresses: GUESS(medium); it follows the order of the recursive sorts next to them, which their callers tell apart
// BSTTuple, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItemCount, ItemAt, SwapItems, a_array, a_functor, a_low, a_high: GUESS(low)
// BSTArray, Unlockce0f40: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/Unlockce0f40.h"

class MagicItem;

// Two values kept together.
template <class T1, class T2>
struct BSTTuple
{
    T1 first;   // 00
    T2 second;  // 08 when T1 is a pointer
};

// A spell and how often it was counted.
using MagicItemCount = BSTTuple<MagicItem*, std::uint32_t>;
static_assert(offsetof(MagicItemCount, second) == 0x08, "MagicItemCount::second offset");
static_assert(sizeof(MagicItemCount) == 0x10, "MagicItemCount size");

namespace TupleUtils
{
    // Orders tuples by their second value.
    template <class T1, class T2>
    struct SecondObjectSortingFunctor
    {
        // Positive when a_lhs has the greater second value, negative when it has the smaller one, zero when they are equal.
        int operator()(const BSTTuple<T1, T2>& a_lhs, const BSTTuple<T1, T2>& a_rhs) const
        {
            return a_lhs.second > a_rhs.second ? 1 : (a_lhs.second < a_rhs.second ? -1 : 0);
        }
    };
}

// The element at a_index; the merged array type has no element access.
template <class T>
inline T& ItemAt(BSTArray<T>& a_array, std::uint32_t a_index)
{
    return static_cast<T*>(a_array.data)[a_index];
}

// Exchanges the memory of two elements.
template <class T>
inline void SwapItems(BSTArray<T>& a_array, std::uint32_t a_first, std::uint32_t a_second)
{
    std::uint8_t temp[sizeof(T)];
    Unlockce0f40::Functionce0f40(&ItemAt(a_array, a_first), &ItemAt(a_array, a_second), temp, sizeof(T));
}

// Splits the elements a_low to a_high around the one at a_low: those the functor puts after it move to the end.
// Returns the place the chosen element ends up at.
template <class T, class Functor>
std::uint32_t ArrayPartitionRecursive(BSTArray<T>& a_array, const Functor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    const T& pivot = ItemAt(a_array, a_low);
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    while (low < high) {
        while (low < high && a_functor(ItemAt(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(ItemAt(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            SwapItems(a_array, low, high);
        }
    }
    SwapItems(a_array, a_low, high);
    return high;
}

// Instantiated in the matching .cpp.
extern template std::uint32_t ArrayPartitionRecursive(BSTArray<MagicItemCount>& a_array,
    const TupleUtils::SecondObjectSortingFunctor<MagicItem*, std::uint32_t>& a_functor, std::uint32_t a_low, std::uint32_t a_high);
