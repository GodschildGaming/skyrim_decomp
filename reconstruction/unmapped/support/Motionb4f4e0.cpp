// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb4f4e0 Motionb4f4e0::SetMassb4f4e0
// CI hash: 0xb4f4e0 ?SetMassb4f4e0@Motionb4f4e0@@QEAAXM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
#include "Motionb4f4e0.h"

// Sets the mass through its inverse; a zero mass stays zero.
void Motionb4f4e0::SetMassb4f4e0(float a_mass)
{
    float inverse = 0.0f;
    if (a_mass != 0.0f) {
        inverse = 1.0f / a_mass;
    }
    SetInverseMassb4f4e0(inverse);
}
