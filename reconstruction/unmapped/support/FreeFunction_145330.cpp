// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x145330 Function145330
// Adapted bodies: none
#include "FreeFunction_145330.h"

// Copies key00 and value04 from a_src to a_dst and returns a_dst.
// NOTE: original function does not check a_dst or a_src for null.
Pair_145330* Function145330(Pair_145330* a_dst, const Pair_145330* a_src)
{
    const std::uint32_t key = a_src->key00;
    const float value = a_src->value04;
    a_dst->key00 = key;
    a_dst->value04 = value;
    return a_dst;
}
