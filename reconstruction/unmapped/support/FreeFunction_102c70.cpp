// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x102c70 Function102c70
// Adapted bodies: none.
#include "FreeFunction_102c70.h"

// Copy the three coordinates into the shared destination.
void Function102c70()
{
    g_destination102c70.x = g_source102c70.x;
    g_destination102c70.y = g_source102c70.y;
    g_destination102c70.z = g_source102c70.z;
}
