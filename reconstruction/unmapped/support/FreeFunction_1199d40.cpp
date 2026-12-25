// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1199d40 Function1199d40
// Adapted bodies: none.
#include "FreeFunction_1199d40.h"

// Sets bit 0x100000 in flags154 and stores a_ptr in ptr138 when a_obj is non-null.
void Function1199d40(Obj1199d40* a_obj, void* a_ptr)
{
    if (a_obj != nullptr) {
        a_obj->flags154 |= 0x100000u;
        a_obj->ptr138 = a_ptr;
    }
}
