// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10f170 Function10f170
// Adapted bodies: none
#include "FreeFunction_10f170.h"

// Computes the grown buffer capacity rounded to a 16-element boundary and capped at INT64_MAX.
std::size_t Function10f170(const Buf_10f170* a_buf, std::size_t a_newSize)
{
    const std::size_t maxSize = 0x7FFFFFFFFFFFFFFFull;
    std::size_t masked = a_newSize | 0xFull;
    if (masked > maxSize)
    {
        return maxSize;
    }
    std::size_t cap = a_buf->cap18;
    if (cap > maxSize - (cap / 2))
    {
        return maxSize;
    }
    std::size_t grown = cap + (cap / 2);
    if (masked < grown)
    {
        return grown;
    }
    return masked;
}
