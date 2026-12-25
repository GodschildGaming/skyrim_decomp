// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95f6a0 Function95f6a0
// Adapted bodies: none
#include "FreeFunction_95f6a0.h"

// Updates state50->flag28 and, when non-zero, copies val14 to val10 and resets val20.
void Function95f6a0(Owner95f6a0* a_self, std::uint8_t a_flag)
{
    State95f6a0* state = a_self->state50;
    if (state != nullptr) {
        state->flag28 = a_flag;
        if (a_flag != 0u) {
            state->val10 = state->val14;
            state->val20 = 0u;
        }
    }
}
