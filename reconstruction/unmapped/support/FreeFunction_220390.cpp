// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x220390 Function220390
// Adapted bodies: none.
#include "FreeFunction_220390.h"

// When mode68 is in [1, 3], forwards a_value + bias6c to Functionf58a80 with flag true; otherwise returns 0.0f.
float Function220390(const State_220390* a_state, float a_value)
{
    if (a_state->mode68 >= 1u && a_state->mode68 <= 3u) {
        return Functionf58a80(a_state, a_value + a_state->bias6c, true);
    }
    return 0.0f;
}
