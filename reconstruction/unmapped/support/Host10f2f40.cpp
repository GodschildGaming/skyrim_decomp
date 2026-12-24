// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10f2f40 Host10f2f40::Rebuild10f2f40
// CI hash: 0x10f2f40 ?Rebuild10f2f40@Host10f2f40@@QEAAXMUFlag10f2f40@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Host10f2f40.h"

// Sets the tolerance and rebuilds the indices, optionally from scratch.
void Host10f2f40::Rebuild10f2f40(float a_tolerance, Flag10f2f40 a_force)
{
    if (a_force.IsSet10f2f40()) {
        hull->built = false;
    }
    hull->tolerance = a_tolerance;
    hull->Build10f2f40();
}
