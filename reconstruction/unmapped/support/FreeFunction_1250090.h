// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Comp_1250090, Arr_1250090, Compare, data08, size18, Swap_1250090, SortRange_1250090, SortSub_1250090, Function1250090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Comp_1250090
{
    // Compares two 32-bit unsigned keys and returns -1, 0, or 1.
    inline int Compare(const std::uint32_t& a_lhs, const std::uint32_t& a_rhs) const
    {
        if (a_lhs > a_rhs) {
            return 1;
        }
        return (a_lhs < a_rhs) ? -1 : 0;
    }
};

struct Arr_1250090
{
    std::uint8_t unk00[0x08];
    std::uint32_t* data08;
    std::uint8_t unk10[0x08];
    std::uint32_t size18;
};

static_assert(offsetof(Arr_1250090, data08) == 0x08, "layout");
static_assert(offsetof(Arr_1250090, size18) == 0x18, "layout");

void SortSub_1250090(Arr_1250090* a_arr, const Comp_1250090* a_comp, std::uint32_t a_lo, std::uint32_t a_hi);

void Function1250090(Arr_1250090* a_arr);
