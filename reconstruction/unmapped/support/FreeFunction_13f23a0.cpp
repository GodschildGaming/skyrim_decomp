// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f23a0 Function13f23a0
// Adapted bodies: none
#include "FreeFunction_13f23a0.h"

// Copies a 0x68-byte block from a_src to a_dst and returns a_dst.
Block_13f23a0* Function13f23a0(Block_13f23a0* a_dst, const Block_13f23a0* a_src)
{
    *a_dst = *a_src;
    return a_dst;
}
