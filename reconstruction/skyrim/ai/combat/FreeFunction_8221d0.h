// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_3_f2.cpp:8
// BGSWorldLocation, TESForm, Point, pSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationPoint8221d0, x, y, z, LocationTuple, LocationTupleArray, Partition8221d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSTTuple_793f80.h"

class TESForm;

struct LocationPoint8221d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A point and the cell or world it lies in.
class BGSWorldLocation
{
public:
    LocationPoint8221d0 Point;   // 00
    TESForm*            pSpace;  // 10
};

using LocationTuple = BSTTuple<float, BGSWorldLocation>;
static_assert(sizeof(LocationTuple) == 0x20, "LocationTuple size");

using LocationTupleArray = IndexedScrapArray<LocationTuple>;

std::uint32_t Partition8221d0(LocationTupleArray&                                                    a_array,
                              const TupleUtils::FirstObjectSortingFunctor<float, BGSWorldLocation>& a_isAfter,
                              std::uint32_t a_low, std::uint32_t a_high);
