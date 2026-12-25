// Source exposure: mixed (the pinned image listing; symbol files; community declarations).
// Code origin: another instantiation of the template in FreeFunction_9a3e30.h, which is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayPartitionRecursive, TESObjectWEAP: SYMBOLS(tesv-2013-map)
// That this address sorts this type is a guess of medium confidence, as FreeFunction_9a3e30.h explains.
// TESObjectWEAPCount: GUESS(low)
// BSTArray, BSTTuple, TupleUtils::SecondObjectSortingFunctor: declared in the included header
#pragma once

#include "FreeFunction_9a3e30.h"

class TESObjectWEAP;

// One of the weapons and how often it was counted.
using TESObjectWEAPCount = BSTTuple<TESObjectWEAP*, std::uint32_t>;
static_assert(sizeof(TESObjectWEAPCount) == 0x10, "TESObjectWEAPCount size");

// Instantiated in the matching .cpp.
extern template std::uint32_t ArrayPartitionRecursive(BSTArray<TESObjectWEAPCount>& a_array,
    const TupleUtils::SecondObjectSortingFunctor<TESObjectWEAP*, std::uint32_t>& a_functor, std::uint32_t a_low, std::uint32_t a_high);
