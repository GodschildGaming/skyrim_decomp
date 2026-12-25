// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116a40 Function116a40
// Adapted bodies: none
#include "FreeFunction_116a40.h"

// Initializes an empty inline-storage buffer with owner copied through *a_src and returns a_dst.
// NOTE: assumes a_dst, a_src, and *a_src are non-null.
Buffer116a40* Function116a40(Buffer116a40* a_dst, void* a_unused, void** const* a_src)
{
    (void)a_unused;
    a_dst->owner00 = **a_src;
    a_dst->size18 = 0u;
    a_dst->capacity20 = 15u;
    a_dst->data08[0] = '\0';
    return a_dst;
}
