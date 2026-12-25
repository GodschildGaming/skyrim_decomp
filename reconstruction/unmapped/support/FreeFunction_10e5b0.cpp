// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10e5b0 Function10e5b0
// Adapted bodies: none.
#include "FreeFunction_10e5b0.h"

#include <cstring>

// Moves a 32-byte string-like record from a_src into a_dst and resets a_src to empty inline storage.
void Function10e5b0(void* a_unused, String_10e5b0* a_dst, String_10e5b0* a_src)
{
    (void)a_unused;
    a_dst->size10 = 0u;
    a_dst->cap18 = 0u;
    std::memcpy(a_dst, a_src, sizeof(String_10e5b0));
    a_src->size10 = 0u;
    a_src->cap18 = 15u;
    a_src->data00[0] = 0u;
}
