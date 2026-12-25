// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x143460 Function143460
// Adapted bodies: none.
#include "FreeFunction_143460.h"

// Stores a_ptr, a_first, and a_second into a_obj and returns a_obj.
Obj143460* Function143460(Obj143460* a_obj, void* a_ptr, std::uint32_t a_first, std::uint32_t a_second)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->ptr00 = a_ptr;
    a_obj->field08 = a_first;
    a_obj->field0c = a_second;
    return a_obj;
}
