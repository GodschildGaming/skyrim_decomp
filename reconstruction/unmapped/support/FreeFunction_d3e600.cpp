// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3e600 Functiond3e600
// Adapted bodies: none.
#include "FreeFunction_d3e600.h"

#include <cstring>

// Clears fields 0x00..0x2b and the low 5 bits of flags2c, then returns a_state.
State_d3e600* Functiond3e600(State_d3e600* a_state)
{
    std::memset(a_state, 0, offsetof(State_d3e600, field18));
    a_state->flags2c &= static_cast<std::uint8_t>(~0x1fu);
    a_state->field24 = 0u;
    a_state->field28 = 0u;
    a_state->field18 = 0u;
    a_state->field20 = 0u;
    return a_state;
}
