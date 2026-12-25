// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa86d90 Functiona86d90
// Adapted bodies: none.
#include "FreeFunction_a86d90.h"

// Writes a_low_byte and bit 8 (a_flag) into flags08 and zeroes fields 0x10..0x27.
void Functiona86d90(State_a86d90* a_state, std::uint8_t a_low_byte, bool a_flag)
{
    a_state->low08 = a_low_byte;
    a_state->flags08 = (a_state->flags08 & 0xfffffeffu) | (static_cast<std::uint32_t>(a_flag) << 8);
    a_state->field10 = 0u;
    a_state->field18 = 0u;
    a_state->field20 = 0u;
}
