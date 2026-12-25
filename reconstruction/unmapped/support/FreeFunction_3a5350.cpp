// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3a5350 Function3a5350
// Adapted bodies: none
#include "FreeFunction_3a5350.h"

// Packs the maximum of lhs/rhs key14 in the high 32 bits and the minimum in the low 32 bits.
std::uint64_t Function3a5350(const Item3a5350* a_lhs, const Item3a5350* a_rhs)
{
    const std::uint32_t rhs = a_rhs->key14;
    const std::uint32_t lhs = a_lhs->key14;
    const std::uint32_t hi = (lhs >= rhs) ? lhs : rhs;
    const std::uint32_t lo = (lhs >= rhs) ? rhs : lhs;
    return (static_cast<std::uint64_t>(hi) << 32u) | lo;
}
