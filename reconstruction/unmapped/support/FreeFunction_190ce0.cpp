// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x190ce0 Function190ce0
// Adapted bodies: none.
#include "FreeFunction_190ce0.h"

// Check whether all three coordinates equal the reference point.
bool Function190ce0(const Record190ce0* record)
{
    return g_reference190ce0.x == record->point.x &&
           g_reference190ce0.y == record->point.y &&
           g_reference190ce0.z == record->point.z;
}
