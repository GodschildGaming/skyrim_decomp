// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x430810 Function430810
// Adapted bodies: none.
#include "FreeFunction_430810.h"

// Installs g_vtable430810, stores a_value in val08, clears val0C, and returns a_self.
Obj430810* Function430810(Obj430810* a_self, std::uint32_t a_value)
{
    a_self->vtable00 = &g_vtable430810;
    a_self->val08 = a_value;
    a_self->val0C = 0u;
    return a_self;
}
