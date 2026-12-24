// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa4160 Rotationaa4160::Renormalizeaa4160
// CI hash: 0xaa4160 ?Renormalizeaa4160@Rotationaa4160@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Rotationaa4160.h"

// Converts the rotation to a quaternion and sets it from that again.
void Rotationaa4160::Renormalizeaa4160()
{
    const Quaternionaa4160 quaternion(*this);
    Setaa4160(quaternion);
}
