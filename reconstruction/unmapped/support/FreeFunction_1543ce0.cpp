// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1543ce0 Function1543ce0
// Adapted bodies: none.
#include "FreeFunction_1543ce0.h"

// Toggles active35 and updates result36 to true if lock34 is set or active35 was previously false.
void Function1543ce0(Toggle_1543ce0* a_toggle)
{
    const bool prev_active = a_toggle->active35;
    a_toggle->active35 = !prev_active;
    a_toggle->result36 = a_toggle->lock34 || !prev_active;
}
