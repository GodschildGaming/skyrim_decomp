// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x25a4d0 TESRegionPointList25a4d0::ResetBounds
// CI hash: 0x25a4d0 ?ResetBounds@TESRegionPointList25a4d0@@QEAAXXZ
// Adapted bodies: none
#include "TESRegionPointList25a4d0.h"

#include <cfloat>

// Empties the bounds, so that the next point added sets all four.
void TESRegionPointList25a4d0::ResetBounds()
{
    minimum.x = minimum.y = FLT_MAX;
    maximum.x = maximum.y = -FLT_MAX;
}
