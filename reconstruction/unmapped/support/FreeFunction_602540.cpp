// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x602540 Function602540
// Adapted bodies: none.

#include "FreeFunction_602540.h"

// Initializes a bounds structure with an invalid ID and copies the default global 3D vector into both min and max.
Bounds_602540* Function602540(Bounds_602540* a_out)
{
// NOTE: original dereferences a_out without null check.
    a_out->id = -1;
    a_out->minPos.x = g_defaultPos_602540.x;
    a_out->minPos.y = g_defaultPos_602540.y;
    a_out->minPos.z = g_defaultPos_602540.z;
    a_out->maxPos.x = g_defaultPos_602540.x;
    a_out->maxPos.y = g_defaultPos_602540.y;
    a_out->maxPos.z = g_defaultPos_602540.z;
    return a_out;
}
