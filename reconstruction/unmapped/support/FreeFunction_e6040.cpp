// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6040 Functione6040
// Adapted bodies: none.
#include "FreeFunction_e6040.h"

// Copy the three current components into the saved triple.
void Functione6040()
{
    g_copye6040.x = g_sourcee6040.x;
    g_copye6040.y = g_sourcee6040.y;
    g_copye6040.z = g_sourcee6040.z;
}
