// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the element and base classes come from bhkRagdollTemplate_109e660.h.
// SPDX-License-Identifier: CC0-1.0
// 0x109dcf0 bhkRagdollTemplate_109dcf0::~bhkRagdollTemplate_109dcf0
// CI hash: 0x109dcf0 ??1bhkRagdollTemplate_109dcf0@@UEAA@XZ
// Adapted bodies: none; Clear does the same steps as the array destructor in reconstruction/unmapped/support/bhkRagdollTemplate_109e660.h.
#include "bhkRagdollTemplate_109dcf0.h"

// Empties the bone array; the array and the base are destroyed after that.
bhkRagdollTemplate_109dcf0::~bhkRagdollTemplate_109dcf0()
{
    bones.Clear();
}
