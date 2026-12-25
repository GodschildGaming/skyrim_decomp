// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x45f2b0 Function45f2b0
// Adapted bodies: none.
#include "FreeFunction_45f2b0.h"

// Stores fields into a_obj, clears val2C and flag30, and forwards to Helper4612E0.
void Function45f2b0(Obj45f2b0* a_obj, void* a_unused, void* a_ptr8, std::uint32_t a_val28, void* a_ptr10)
{
    (void)a_unused;
    a_obj->ptr10 = a_ptr10;
    a_obj->ptr08 = a_ptr8;
    a_obj->val28 = a_val28;
    a_obj->val2C = 0u;
    a_obj->flag30 = 0u;
    Helper4612E0(a_obj);
}
