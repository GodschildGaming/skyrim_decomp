// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1c5090 Function1c5090
// Adapted bodies: none
#include "FreeFunction_1c5090.h"

// Increments handleD50 and wraps its low 24-bit counter back to 0x800 when it reaches 0x3FFFFF.
void Function1c5090(State_1c5090* a_state)
{
    std::uint32_t next = ++a_state->handleD50;
    if ((next & 0xFFFFFFu) >= 0x3FFFFFu)
    {
        a_state->handleD50 = (next & 0xFF000000u) + 0x800u;
    }
}
