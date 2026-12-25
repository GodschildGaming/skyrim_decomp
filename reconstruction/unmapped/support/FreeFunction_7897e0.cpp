// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7897e0 Function7897e0
// Adapted bodies: none
#include "FreeFunction_7897e0.h"

// Clears the inactive slot in g_slots3245508 indexed by (1 - g_active3245504).
void Function7897e0()
{
    g_slots3245508[1u - g_active3245504] = 0u;
}
