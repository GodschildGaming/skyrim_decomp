// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_5_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_3_f2.cpp:8
// BSTTuple, TupleUtils, FirstObjectSortingFunctor, SecondObjectSortingFunctor, first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IndexedScrapArray: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"

template <class First, class Second>
struct BSTTuple
{
    First  first;
    Second second;
};

namespace TupleUtils
{
// Whether the first value is greater than that of the pivot. A partition with it sorts the smallest first.
template <class First, class Second>
struct FirstObjectSortingFunctor
{
    bool operator()(const BSTTuple<First, Second>& a_value, const BSTTuple<First, Second>& a_pivot) const
    {
        return a_value.first > a_pivot.first;
    }
};

// Whether the second value is greater than that of the pivot. A partition with it sorts the smallest first.
template <class First, class Second>
struct SecondObjectSortingFunctor
{
    bool operator()(const BSTTuple<First, Second>& a_value, const BSTTuple<First, Second>& a_pivot) const
    {
        return a_value.second > a_pivot.second;
    }
};
}  // namespace TupleUtils

// A scratch array whose elements are reached by index.
template <class T>
class IndexedScrapArray : public BSScrapArray<T>
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->data)[a_index]; }
};
