// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa4880 Functiona4880
// Adapted bodies: none.
#include "FreeFunction_a4880.h"

// Refresh the destination vector from the shared coordinates.
void Functiona4880()
{
    g_destinationa4880.x = g_sourcea4880.x;
    g_destinationa4880.y = g_sourcea4880.y;
    g_destinationa4880.z = g_sourcea4880.z;
}
