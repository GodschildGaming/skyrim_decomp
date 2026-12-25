// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7b5a0 Functiona7b5a0
// Adapted bodies: none
#include "FreeFunction_a7b5a0.h"

// Initializes StrA7b5a0 to an empty small string with capacity 0x0F, clears extra20, and returns a_self.
StrA7b5a0* Functiona7b5a0(StrA7b5a0* a_self)
{
    a_self->cap18 = 0x0Fu;
    a_self->len10 = 0u;
    a_self->buf00[0] = '\0';
    a_self->extra20 = 0u;
    return a_self;
}
