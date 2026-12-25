// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd94ac0 Functiond94ac0
// Adapted bodies: none.
#include "FreeFunction_d94ac0.h"

// Forwards a_state->ptr00, a_state->ptr08, and a_arg to Functiond94a10.
// NOTE: original function does not check a_state for null.
void Functiond94ac0(const State_d94ac0* a_state, void* a_arg)
{
    Functiond94a10(a_state->ptr00, a_state->ptr08, a_arg);
}
