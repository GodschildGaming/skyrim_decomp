// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstacleSort_4d64d0::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d64d0 ObstacleSort_4d64d0::Partition
// CI hash: 0x4d64d0 ?Partition@ObstacleSort_4d64d0@@SAIAEAUObstacleSortArray_4d64d0@@A6AHAEBUElement_4d64d0@@1@ZII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_o2.cpp:255
// Adapted bodies: ObstacleSort_4d64d0::Partition.
#include "ObstacleSort_4d64d0.h"

// The first element is the pivot; elements are swapped until the two ends meet.
std::uint32_t ObstacleSort_4d64d0::Partition(ObstacleSortArray_4d64d0& a_array, Order_4d64d0& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const Element_4d64d0& pivot = a_array[a_low];
    Element_4d64d0 temporary;
    while (left < right) {
        while (left < right && a_order(a_array[right], pivot) > 0) {
            --right;
        }
        while (left < right && a_order(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[right], &temporary, sizeof(Element_4d64d0));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[right], &temporary, sizeof(Element_4d64d0));
    return right;
}
