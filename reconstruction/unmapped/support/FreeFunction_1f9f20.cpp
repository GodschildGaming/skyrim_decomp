// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f9f20 Function1f9f20
// Adapted bodies: none.
#include "FreeFunction_1f9f20.h"

// Sets tag18 to g_tag1f9f20 and zeroes the surrounding state fields on a_self.
Obj1f9f20* Function1f9f20(Obj1f9f20* a_self)
{
    a_self->f0C = 0u;
    a_self->f10 = 0u;
    a_self->f14 = 0u;
    a_self->tag18 = g_tag1f9f20;
    a_self->f28 = 0u;
    a_self->f30 = 0u;
    a_self->f38 = 0u;
    a_self->f40 = 0u;
    return a_self;
}
