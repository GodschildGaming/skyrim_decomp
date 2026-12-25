// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51ad40 Function51ad40
// Adapted bodies: none.
#include "FreeFunction_51ad40.h"

// Initializes vtable, owner08, state10 (1), flag14 (0), and data18 (0) on a_self.
Obj51ad40* Function51ad40(Obj51ad40* a_self, void* a_owner)
{
    a_self->vtable00 = g_vtable51ad40;
    a_self->flag14 = 0u;
    a_self->data18 = 0u;
    a_self->state10 = 1u;
    a_self->owner08 = a_owner;
    return a_self;
}
