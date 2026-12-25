// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108d830 Function108d830
// Adapted bodies: none.
#include "FreeFunction_108d830.h"

// Resets numeric fields, clears flag bit 8 in flags18, and sets scale2c to 1.0f and field30 to 8.
void Function108d830(State_108d830* a_state)
{
    a_state->scale2c = 1.0f;
    a_state->field28 = 0u;
    a_state->field38 = 0u;
    a_state->field40 = 0u;
    a_state->flags18 &= 0xfeffu;
    a_state->field30 = 8u;
}
