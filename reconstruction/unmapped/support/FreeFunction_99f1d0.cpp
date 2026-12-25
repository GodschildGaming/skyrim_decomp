// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x99f1d0 Function99f1d0
// Adapted bodies: none.
#include "FreeFunction_99f1d0.h"

// Returns true when g_singleton99f1d0->flag1C1 is zero.
bool Function99f1d0()
{
    // NOTE: original function does not check g_singleton99f1d0 for null.
    return g_singleton99f1d0->flag1C1 == 0u;
}
