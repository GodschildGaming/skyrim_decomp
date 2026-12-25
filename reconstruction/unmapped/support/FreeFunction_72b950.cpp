// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x72b950 Function72b950
// Adapted bodies: none
#include "FreeFunction_72b950.h"

// Decrements inner08->timer2D8 by a_dt and clears flag bit 0x4000 on a_target when the timer reaches zero.
void Function72b950(Obj72b950* a_self, Target72b950* a_target, float a_dt)
{
    if (a_self->inner08 != nullptr && a_self->inner08->timer2D8 > 0.0f) {
        a_self->inner08->timer2D8 -= a_dt;
        if (a_self->inner08->timer2D8 <= 0.0f) {
            a_self->inner08->timer2D8 = 0.0f;
            a_target->flags204 &= ~0x4000u;
        }
    }
}
