// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xb4100 Functionb4100
// CI hash: 0xb4100 ?Functionb4100@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_b4100.h"

// Copy the three source components into the destination.
void Functionb4100()
{
    const float x = g_source_b4100.x;
    const float y = g_source_b4100.y;
    const float z = g_source_b4100.z;
    g_destination_b4100.x = x;
    g_destination_b4100.y = y;
    g_destination_b4100.z = z;
}
