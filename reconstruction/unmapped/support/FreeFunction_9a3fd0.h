// Source exposure: mixed (the pinned image listing; symbol files; community declarations).
// Code origin: another instantiation of the template in FreeFunction_9a3e30.h, which is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayPartitionRecursive, TESShout: SYMBOLS(tesv-2013-map)
// That this address sorts this type is a guess of medium confidence, as FreeFunction_9a3e30.h explains.
// TESShoutCount: GUESS(low)
// BSTArray, BSTTuple, TupleUtils::SecondObjectSortingFunctor: declared in the included header
#pragma once

#include "FreeFunction_9a3e30.h"

class TESShout;

// One of the shouts and how often it was counted.
using TESShoutCount = BSTTuple<TESShout*, std::uint32_t>;
static_assert(sizeof(TESShoutCount) == 0x10, "TESShoutCount size");

// Instantiated in the matching .cpp.
extern template std::uint32_t ArrayPartitionRecursive(BSTArray<TESShoutCount>& a_array,
    const TupleUtils::SecondObjectSortingFunctor<TESShout*, std::uint32_t>& a_functor, std::uint32_t a_low, std::uint32_t a_high);
