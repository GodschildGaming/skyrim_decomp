// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd94940 Functiond94940
// Adapted bodies: none.
#include "FreeFunction_d94940.h"

// Forwards a_state->ptr00, a_state->count08 + 1, and a_arg to Functiond94980.
// NOTE: original function does not check a_state for null.
void Functiond94940(const State_d94940* a_state, void* a_arg)
{
    Functiond94980(a_state->ptr00, a_state->count08 + 1u, a_arg);
}
