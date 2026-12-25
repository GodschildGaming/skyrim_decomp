// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_3_f2.cpp:8
// 0x8221d0 Partition8221d0
// CI hash: 0x8221d0 ?Partition8221d0@@YAIAEAV?$IndexedScrapArray@U?$BSTTuple@MVBGSWorldLocation@@@@@@AEBU?$FirstObjectSortingFunctor@MVBGSWorldLocation@@@TupleUtils@@II@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_8221d0.h"

#include "bscore/Unlockce0f40.h"

// The partition step of a quicksort: moves the elements that belong after the first one to its right, the
// others to its left, and returns the place where that first element ends up.
std::uint32_t Partition8221d0(LocationTupleArray&                                                    a_array,
                              const TupleUtils::FirstObjectSortingFunctor<float, BGSWorldLocation>& a_isAfter,
                              std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t        left = a_low;
    const LocationTuple& pivot = a_array[a_low];
    LocationTuple        temporary;
    std::uint32_t        last = a_high;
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
