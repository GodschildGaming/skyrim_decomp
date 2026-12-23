// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15300e0 Function15300e0
// Adapted bodies: none.
#include "FreeFunction_15300e0.h"

// Configure the context and flag each group whose settings changed.
void Function15300e0()
{
    Configure_15300e0(&g_context_15300e0, 0, 1, 3, true);
    if (g_primary_15300e0 != 1) {
        g_primary_15300e0 = 1;
        g_flags_15300e0 |= 0x80;
    }
    if (g_secondary_15300e0 != 1) {
        g_secondary_15300e0 = 1;
        g_flags_15300e0 |= 0x20;
    }
    if (g_override_15300e0 != 0) {
        g_override_15300e0 = 0;
        g_flags_15300e0 |= 0x80;
    }
}
