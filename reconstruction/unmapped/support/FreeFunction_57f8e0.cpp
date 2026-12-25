// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57f8e0 Function57f8e0
// Adapted bodies: none.
#include "FreeFunction_57f8e0.h"

// Forwards g_singleton57f8e0->sub50 to Helper591B20 when both pointers are non-null.
void Function57f8e0()
{
    if (g_singleton57f8e0 != nullptr && g_singleton57f8e0->sub50 != nullptr) {
        Helper591B20(g_singleton57f8e0->sub50);
    }
}
