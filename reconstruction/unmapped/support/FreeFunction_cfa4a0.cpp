// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfa4a0 Functioncfa4a0
// Adapted bodies: none
#include "FreeFunction_cfa4a0.h"

// Zeroes zero00, zero08, zero0C, and zero10 on a_state.
// NOTE: original function does not check a_state for null.
void Functioncfa4a0(State_cfa4a0* a_state)
{
    a_state->zero00 = 0u;
    a_state->zero08 = 0u;
    a_state->zero0C = 0u;
    a_state->zero10 = 0u;
}
