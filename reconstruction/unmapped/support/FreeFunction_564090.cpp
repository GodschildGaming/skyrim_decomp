// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x564090 Function564090
// Adapted bodies: none
#include "FreeFunction_564090.h"

// Compares key1C of a_lhs and a_rhs, returning 1 when rhs > lhs, -1 when rhs < lhs, or 0 when equal.
// NOTE: original function does not check a_lhs or a_rhs for null.
std::int32_t Function564090(const Entry_564090* a_lhs, const Entry_564090* a_rhs)
{
    const std::uint32_t lhs = a_lhs->key1C;
    const std::uint32_t rhs = a_rhs->key1C;
    if (lhs < rhs) {
        return 1;
    }
    if (lhs > rhs) {
        return -1;
    }
    return 0;
}
