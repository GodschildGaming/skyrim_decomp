// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d2d40 Function13d2d40
// Adapted bodies: none
#include "FreeFunction_13d2d40.h"

// Moves ptr00 and ptr08 from a_src to a_dst, copies flag10, clears the moved pointers on a_src, and returns a_dst.
// NOTE: original dereferences a_dst and a_src without null checks.
Obj_13d2d40* Function13d2d40(Obj_13d2d40* a_dst, Obj_13d2d40* a_src)
{
    a_dst->ptr00 = a_src->ptr00;
    a_dst->ptr08 = a_src->ptr08;
    a_dst->flag10 = a_src->flag10;
    a_src->ptr00 = nullptr;
    a_src->ptr08 = nullptr;
    return a_dst;
}
