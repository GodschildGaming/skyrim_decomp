// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2540b0 Function2540b0
// Adapted bodies: none.
#include "FreeFunction_2540b0.h"

// Installs g_vtable2540b0, copies val08 and val10 from a_src, and returns a_self.
Obj2540b0* Function2540b0(Obj2540b0* a_self, const Obj2540b0* a_src)
{
    a_self->vtable00 = &g_vtable2540b0;
    a_self->val08 = a_src->val08;
    a_self->val10 = a_src->val10;
    return a_self;
}
