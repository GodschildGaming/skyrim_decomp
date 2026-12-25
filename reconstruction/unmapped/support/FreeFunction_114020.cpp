// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x114020 Function114020
// Adapted bodies: none
#include "FreeFunction_114020.h"

// Forwards a_dst, the active character pointer of a_src, and a_src->size10 to Function114530.
void Function114020(void* a_dst, const String_114020* a_src)
{
    const char* data = a_src->data00.buf00;
    if (a_src->cap18 >= 0x10) {
        data = a_src->data00.ptr00;
    }
    Function114530(a_dst, data, a_src->size10);
}
