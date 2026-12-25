// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3a4ac0 Function3a4ac0
// Adapted bodies: none
#include "FreeFunction_3a4ac0.h"

// Sets or clears bit 31 of flags38 based on a_set and dispatches virtual slot 0x50 with argument 2.
void Function3a4ac0(Owner3a4ac0* a_self, bool a_set)
{
    if (a_set) {
        a_self->flags38 |= 0x80000000u;
    } else {
        a_self->flags38 &= 0x7FFFFFFFu;
    }
    a_self->Dispatch50(2u);
}
