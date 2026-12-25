// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1530070 Function1530070
// Adapted bodies: none.
#include "FreeFunction_1530070.h"

// Resets three global render-state values to their defaults and marks corresponding dirty bits when changed.
void Function1530070()
{
    if (g_stateB0_1530070 != 1u) {
        g_stateB0_1530070 = 1u;
        g_dirtyFlags_1530070 |= 0x80u;
    }
    if (g_state9C_1530070 != 0u) {
        g_state9C_1530070 = 0u;
        g_dirtyFlags_1530070 |= 0x20u;
    }
    if (g_stateA8_1530070 != 5u) {
        g_stateA8_1530070 = 5u;
        g_dirtyFlags_1530070 |= 0x80u;
    }
}
