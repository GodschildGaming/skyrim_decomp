// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x449b00 Function449b00
// Adapted bodies: none.
#include "FreeFunction_449b00.h"

// Initializes default floats and clears integer/pointer fields on a_self.
Obj449b00* Function449b00(Obj449b00* a_self)
{
    a_self->f00 = 1.0f;
    a_self->f08 = 0u;
    a_self->f10 = 0u;
    a_self->f04 = 1.0f;
    a_self->f18 = g_default449b00;
    a_self->f1C = 0u;
    a_self->f20 = 0u;
    a_self->f28 = 0u;
    a_self->f30 = 1.0f;
    return a_self;
}
