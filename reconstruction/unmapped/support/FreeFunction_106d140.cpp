// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106d140 Function106d140
// Adapted bodies: none
#include "FreeFunction_106d140.h"

// Update flag383 from flag381 and a_flag when flag372 is clear, setting flag384 on falling edge.
void Function106d140(State106d140* a_state, bool a_flag)
{
    const std::uint8_t prev = a_state->flag383;
    std::uint8_t next;
    if (a_state->flag372 == 0) {
        next = (a_state->flag381 != 0 && a_flag) ? 1 : 0;
    } else {
        next = prev;
    }
    a_state->flag383 = next;
    if (prev != 0 && next == 0) {
        a_state->flag384 = 1;
    }
}
