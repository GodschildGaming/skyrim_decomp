// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_5_f2.cpp:7
// IMovementAvoidanceManager, AvoidanceData, words: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AvoidanceTuple, AvoidanceTupleArray, Partition793f80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSTTuple_793f80.h"

class IMovementAvoidanceManager
{
public:
    struct AvoidanceData
    {
        std::uint32_t words[11];  // 00
    };
};

using AvoidanceTuple = BSTTuple<IMovementAvoidanceManager::AvoidanceData, float>;
static_assert(sizeof(AvoidanceTuple) == 0x30, "AvoidanceTuple size");

using AvoidanceTupleArray = IndexedScrapArray<AvoidanceTuple>;

std::uint32_t Partition793f80(AvoidanceTupleArray& a_array,
                              const TupleUtils::SecondObjectSortingFunctor<IMovementAvoidanceManager::AvoidanceData, float>& a_isAfter,
                              std::uint32_t a_low, std::uint32_t a_high);
