// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_5_f2.cpp:7
// 0x793f80 Partition793f80
// CI hash: 0x793f80 ?Partition793f80@@YAIAEAV?$IndexedScrapArray@U?$BSTTuple@UAvoidanceData@IMovementAvoidanceManager@@M@@@@AEBU?$SecondObjectSortingFunctor@UAvoidanceData@IMovementAvoidanceManager@@M@TupleUtils@@II@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_793f80.h"

#include "bscore/Unlockce0f40.h"

// The partition step of a quicksort: moves the elements that belong after the first one to its right, the
// others to its left, and returns the place where that first element ends up.
std::uint32_t Partition793f80(AvoidanceTupleArray& a_array,
                              const TupleUtils::SecondObjectSortingFunctor<IMovementAvoidanceManager::AvoidanceData, float>& a_isAfter,
                              std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    const AvoidanceTuple& pivot = a_array[a_low];
    AvoidanceTuple temporary;
    std::uint32_t last = a_high;
    while (left < last) {
        while (left < last && a_isAfter(a_array[last], pivot)) {
            --last;
        }
        while (left < last && !a_isAfter(a_array[left], pivot)) {
            ++left;
        }
        if (left < last) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[last], &temporary, sizeof(temporary));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[last], &temporary, sizeof(temporary));
    return last;
}
