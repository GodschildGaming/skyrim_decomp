// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7b150 Functiond7b150
// Adapted bodies: none
#include "FreeFunction_d7b150.h"

// Stores a_ptr in ptr18, clears q00 through q10, and returns a_self.
StateD7b150* Functiond7b150(StateD7b150* a_self, void* a_ptr)
{
    a_self->ptr18 = a_ptr;
    a_self->q10 = 0u;
    a_self->q00 = 0u;
    a_self->q08 = 0u;
    return a_self;
}
