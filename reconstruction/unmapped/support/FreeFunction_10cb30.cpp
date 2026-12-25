// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10cb30 Function10cb30
// Adapted bodies: none
#include "FreeFunction_10cb30.h"

// Move-constructs a SmallStr_10cb30 from a_src and resets a_src to an empty inline buffer.
SmallStr_10cb30* Function10cb30(SmallStr_10cb30* a_dst, SmallStr_10cb30* a_src)
{
    a_dst->size10 = 0;
    a_dst->cap18 = 0;
    *a_dst = *a_src;
    a_src->size10 = 0;
    a_src->cap18 = 0xFu;
    a_src->buf00[0] = 0;
    return a_dst;
}
