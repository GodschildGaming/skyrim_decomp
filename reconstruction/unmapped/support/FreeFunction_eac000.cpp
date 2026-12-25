// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeac000 Functioneac000
// Adapted bodies: none
#include "FreeFunction_eac000.h"

// Clears w92 and the nine consecutive 32-bit fields from d6C through d8C.
void Functioneac000(StateEac000* a_self)
{
    a_self->w92 = 0u;
    a_self->d6C = 0u;
    a_self->d70 = 0u;
    a_self->d74 = 0u;
    a_self->d78 = 0u;
    a_self->d7C = 0u;
    a_self->d80 = 0u;
    a_self->d84 = 0u;
    a_self->d88 = 0u;
    a_self->d8C = 0u;
}
