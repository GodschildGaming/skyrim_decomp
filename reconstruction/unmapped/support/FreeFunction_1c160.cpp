// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c160 Function1c160
// CI hash: 0x1c160 ?Function1c160@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_1c160.h"

// Copy the three source components into the destination.
void Function1c160()
{
    const float x = g_source_1c160.x;
    const float y = g_source_1c160.y;
    const float z = g_source_1c160.z;
    g_destination_1c160.x = x;
    g_destination_1c160.y = y;
    g_destination_1c160.z = z;
}
