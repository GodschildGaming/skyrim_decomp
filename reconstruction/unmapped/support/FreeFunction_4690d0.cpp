// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4690d0 Function4690d0
// Adapted bodies: none.
#include "FreeFunction_4690d0.h"

// Stores all four field arguments into a_self and returns a_self.
Obj4690d0* Function4690d0(Obj4690d0* a_self, void* a_ptr00, void* a_ptr08, void* a_ptr10, std::uint8_t a_flag18)
{
    a_self->ptr00 = a_ptr00;
    a_self->ptr08 = a_ptr08;
    a_self->ptr10 = a_ptr10;
    a_self->flag18 = a_flag18;
    return a_self;
}
