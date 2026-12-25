// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec4950 Functionec4950
// Adapted bodies: none
#include "FreeFunction_ec4950.h"

static inline void SwapByte_ec4950(std::uint8_t& a_lhs, std::uint8_t& a_rhs)
{
    const std::uint8_t tmp = a_lhs;
    a_lhs = a_rhs;
    a_rhs = tmp;
}

// Reverses the byte order of two consecutive 32-bit fields in place.
void Functionec4950(Pair_ec4950* a_pair)
{
    SwapByte_ec4950(a_pair->a0, a_pair->a3);
    SwapByte_ec4950(a_pair->a1, a_pair->a2);
    SwapByte_ec4950(a_pair->b0, a_pair->b3);
    SwapByte_ec4950(a_pair->b1, a_pair->b2);
}
