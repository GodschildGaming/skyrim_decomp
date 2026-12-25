// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd706e0 Functiond706e0
// Adapted bodies: none
#include "FreeFunction_d706e0.h"

// Stores sign-extended a_value in value00, sets flag08 to 1, stores a_ptr in ptr10, and returns a_state.
// NOTE: original function does not check a_state for null.
State_d706e0* Functiond706e0(State_d706e0* a_state, std::int32_t a_value, void* a_ptr)
{
    a_state->value00 = a_value;
    a_state->flag08 = 1u;
    a_state->ptr10 = a_ptr;
    return a_state;
}
