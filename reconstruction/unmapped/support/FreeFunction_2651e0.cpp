// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2651e0 Function2651e0
// Adapted bodies: none.
#include "FreeFunction_2651e0.h"

// Initializes default parameters and clears pointer/counter fields on a_self.
Obj2651e0* Function2651e0(Obj2651e0* a_self)
{
    a_self->f00 = 0x10000u;
    a_self->f20 = 0u;
    a_self->f28 = 0u;
    a_self->f10 = 0u;
    a_self->f18 = 0u;
    a_self->f30 = 0u;
    a_self->f38 = 0u;
    a_self->f40 = 0u;
    a_self->f50 = 0u;
    a_self->f58 = 0u;
    a_self->f60 = 0u;
    a_self->f68 = 0u;
    a_self->f08 = 1000.0f;
    a_self->f0C = 10000.0f;
    a_self->f44 = 0.5f;
    a_self->f48 = 0u;
    a_self->f6C = 10.0f;
    a_self->f70 = 0u;
    a_self->f74 = g_def2651e0;
    a_self->f78 = 0u;
    a_self->f80 = 0u;
    return a_self;
}
