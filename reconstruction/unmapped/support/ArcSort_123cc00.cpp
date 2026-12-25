// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ArcSort_123cc00::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x123cc00 ArcSort_123cc00::Partition
// CI hash: 0x123cc00 ?Partition@ArcSort_123cc00@@SAIAEAUArcSortArray_123cc00@@A6AHAEBUElement_123cc00@@1@ZII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_1_o2.cpp:511
// Adapted bodies: ArcSort_123cc00::Partition.
#include "ArcSort_123cc00.h"

// The first element is the pivot; elements are swapped until the two ends meet.
std::uint32_t ArcSort_123cc00::Partition(ArcSortArray_123cc00& a_array, Order_123cc00& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const Element_123cc00& pivot = a_array[a_low];
    Element_123cc00 temporary;
    while (left < right) {
        while (left < right && a_order(a_array[right], pivot) > 0) {
            --right;
        }
        while (left < right && a_order(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[right], &temporary, sizeof(Element_123cc00));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[right], &temporary, sizeof(Element_123cc00));
    return right;
}
