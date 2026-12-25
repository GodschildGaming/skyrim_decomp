// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54b220 Function54b220
// Adapted bodies: none.
#include "FreeFunction_54b220.h"

// Stores a_value in value2e, sets flag2c and flag2d to 1, copies gDefault08_54b220 to field08, and zeroes 0x10..0x2b.
void Function54b220(State_54b220* a_state, std::uint8_t a_value)
{
    a_state->value2e = a_value;
    a_state->flag2c = 1u;
    a_state->flag2d = 1u;
    a_state->field08 = gDefault08_54b220;
    a_state->field10 = 0u;
    a_state->field18 = 0u;
    a_state->field20 = 0u;
    a_state->field28 = 0u;
}
