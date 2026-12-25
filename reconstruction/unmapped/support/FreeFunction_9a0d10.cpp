// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a0d10 Function9a0d10
// Adapted bodies: none.
#include "FreeFunction_9a0d10.h"

// Clears flag08 on g_singleton9a0d10->holder28->leaf00.
void Function9a0d10()
{
    // NOTE: original function does not check g_singleton9a0d10, holder28, or leaf00 for null.
    g_singleton9a0d10->holder28->leaf00->flag08 = 0u;
}
