// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x227b30 Function227b30
// Adapted bodies: none
#include "FreeFunction_227b30.h"

// Advances g_counter227b30 to at least 5, or to the next odd integer if it is already >= 5 and even.
void Function227b30()
{
    if (g_counter227b30 < 5u) {
        g_counter227b30 = 5u;
    } else if ((g_counter227b30 & 1u) == 0u) {
        ++g_counter227b30;
    }
}
