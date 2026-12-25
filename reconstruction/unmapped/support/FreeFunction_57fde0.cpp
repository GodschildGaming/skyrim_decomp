// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57fde0 Function57fde0
// Adapted bodies: none.
#include "FreeFunction_57fde0.h"

// Returns true when g_singleton57fde0 and its sub50 pointer are both non-null.
bool Function57fde0()
{
    return g_singleton57fde0 != nullptr && g_singleton57fde0->sub50 != nullptr;
}
