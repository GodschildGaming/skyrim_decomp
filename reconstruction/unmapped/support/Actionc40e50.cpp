// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc40e50 Actionc40e50::Startc40e50
// CI hash: 0xc40e50 ?Startc40e50@Actionc40e50@@QEAAXM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
#include "Actionc40e50.h"

// Sets the ease duration and restores the constraints at once when it is zero.
void Actionc40e50::Startc40e50(float a_duration)
{
    duration = a_duration;
    elapsed = 0.0f;
    if (a_duration == 0.0f) {
        Restorec40e50(constraints, originals);
    }
}
