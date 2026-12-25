// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1250090 Function1250090
// Adapted bodies: none
#include "FreeFunction_1250090.h"

// Swaps two 32-bit unsigned values in place.
static inline void Swap_1250090(std::uint32_t& a_lhs, std::uint32_t& a_rhs)
{
    const std::uint32_t tmp = a_lhs;
    a_lhs = a_rhs;
    a_rhs = tmp;
}

// Partitions the subrange [a_lo, a_hi] around its first element and sorts both sides recursively.
static inline void SortRange_1250090(Arr_1250090* a_arr, const Comp_1250090* a_comp, std::uint32_t a_lo, std::uint32_t a_hi)
{
    if (a_lo < a_hi) {
        const std::uint32_t& pivot = a_arr->data08[a_lo];
        std::uint32_t left = a_lo;
        std::uint32_t right = a_hi;
        while (left < right) {
            while (left < right && a_comp->Compare(a_arr->data08[right], pivot) > 0) {
                --right;
            }
            while (left < right && a_comp->Compare(a_arr->data08[left], pivot) <= 0) {
                ++left;
            }
            if (left < right) {
                Swap_1250090(a_arr->data08[left], a_arr->data08[right]);
            }
        }

        Swap_1250090(a_arr->data08[a_lo], a_arr->data08[right]);

        if (right > a_lo) {
            SortSub_1250090(a_arr, a_comp, a_lo, right - 1u);
        }
        if (right < a_arr->size18 - 1u) {
            SortSub_1250090(a_arr, a_comp, right + 1u, a_hi);
        }
    }
}

// Partitions the array around its first element and recursively sorts the left and right partitions.
void Function1250090(Arr_1250090* a_arr)
{
    // NOTE: original dereferences a_arr and a_arr->data08 without null checks.
    const std::uint32_t count = a_arr->size18;
    if (count > 1u) {
        Comp_1250090 comp;
        SortRange_1250090(a_arr, &comp, 0u, count - 1u);
    }
}
