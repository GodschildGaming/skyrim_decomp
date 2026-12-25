// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeywordSort_916eb0::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x916eb0 KeywordSort_916eb0::Partition
// CI hash: 0x916eb0 ?Partition@KeywordSort_916eb0@@SAIAEAUKeywordSortArray_916eb0@@A6AHAEBUElement_916eb0@@1@ZII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_b_o2.cpp:521
// Adapted bodies: KeywordSort_916eb0::Partition.
#include "KeywordSort_916eb0.h"

// The first element is the pivot; elements are swapped until the two ends meet.
std::uint32_t KeywordSort_916eb0::Partition(KeywordSortArray_916eb0& a_array, Order_916eb0& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const Element_916eb0& pivot = a_array[a_low];
    Element_916eb0 temporary;
    while (left < right) {
        while (left < right && a_order(a_array[right], pivot) > 0) {
            --right;
        }
        while (left < right && a_order(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[right], &temporary, sizeof(Element_916eb0));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[right], &temporary, sizeof(Element_916eb0));
    return right;
}
