// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144f60 Function144f60
// Adapted bodies: none.
#include "FreeFunction_144f60.h"

// Initializes default floats (1.0f, 1.0f, 1.0f, -1.0f) and clears padding fields on a_self.
Obj144f60* Function144f60(Obj144f60* a_self)
{
    a_self->f00 = 1.0f;
    a_self->f04 = 0u;
    a_self->f08 = 1.0f;
    a_self->f0C = 0u;
    a_self->f10 = 1.0f;
    a_self->f14 = -1.0f;
    return a_self;
}
