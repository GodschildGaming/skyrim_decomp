// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa8f360 Functiona8f360
#include "FreeFunction_a8f360.h"

template <class T>
static inline void SwapU64a8f360(T& a_first, T& a_second)
{
    T tmp = a_first;
    a_first = a_second;
    a_second = tmp;
}

// Swaps the tag byte, flag bit, and four 64-bit payload fields between a_lhs and a_rhs.
void Functiona8f360(Entrya8f360* a_lhs, Entrya8f360* a_rhs)
{
    // NOTE: original dereferences a_lhs and a_rhs without null checks.
    std::uint8_t oldByte = static_cast<std::uint8_t>(a_lhs->byte08);
    a_lhs->byte08 = a_rhs->byte08;
    a_rhs->byte08 = oldByte;

    SwapU64a8f360(a_lhs->f00, a_rhs->f00);

    std::uint32_t oldBit = a_lhs->bit08;
    a_lhs->bit08 = a_rhs->bit08;
    a_rhs->bit08 = oldBit;

    SwapU64a8f360(a_lhs->f10, a_rhs->f10);
    SwapU64a8f360(a_lhs->f18, a_rhs->f18);
    SwapU64a8f360(a_lhs->f20, a_rhs->f20);
}
