// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2a11c0 Function2a11c0
// Adapted bodies: none.
#include "FreeFunction_2a11c0.h"

// Initializes ptr08 from a_ptr, clears ptr00/val10/val18, sets flag1C to 1 and flag1D from a_flag, and returns a_self.
Obj2a11c0* Function2a11c0(Obj2a11c0* a_self, void* a_ptr, std::uint8_t a_flag)
{
    a_self->ptr08 = a_ptr;
    a_self->ptr00 = nullptr;
    a_self->val10 = 0u;
    a_self->val18 = 0u;
    a_self->flag1C = 1u;
    a_self->flag1D = a_flag;
    return a_self;
}
