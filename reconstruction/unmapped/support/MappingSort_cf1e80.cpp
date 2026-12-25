// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MappingSort_cf1e80::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcf1e80 MappingSort_cf1e80::Partition
// CI hash: 0xcf1e80 ?Partition@MappingSort_cf1e80@@SAIAEAUMappingSortArray_cf1e80@@AEAP6AHAEBUElement_cf1e80@@1@ZII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_a_o2.cpp:78
// Adapted bodies: MappingSort_cf1e80::Partition.
#include "MappingSort_cf1e80.h"

// The first element is the pivot; elements are swapped until the two ends meet.
std::uint32_t MappingSort_cf1e80::Partition(MappingSortArray_cf1e80& a_array, Order_cf1e80& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const Element_cf1e80& pivot = a_array[a_low];
    Element_cf1e80 temporary;
    while (left < right) {
        while (left < right && a_order(a_array[right], pivot) > 0) {
            --right;
        }
        while (left < right && a_order(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[right], &temporary, sizeof(Element_cf1e80));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[right], &temporary, sizeof(Element_cf1e80));
    return right;
}
