// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57ce90 Function57ce90
// Adapted bodies: none.
#include "FreeFunction_57ce90.h"

// Dispatch a single argument when the selected mode allows it.
void Function57ce90(void* value)
{
    unsigned mode = g_mode57ce90 & 0x8F;
    if (mode >= 2) {
        Argument57ce90 argument{ nullptr, 4, value };
        Invoke57ce90(g_receiver57ce90, g_context57ce90, nullptr, g_name57ce90, &argument, 1, mode == 8);
    }
}
