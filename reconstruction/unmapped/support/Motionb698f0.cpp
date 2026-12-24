// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb698f0 Motionb698f0::GetInertiab698f0
// CI hash: 0xb698f0 ?GetInertiab698f0@Motionb698f0@@QEBAXAEAUMatrixb698f0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Motionb698f0.h"

// Fills the local inertia: the same value on the whole diagonal.
void Motionb698f0::GetInertiab698f0(Matrixb698f0& a_result) const
{
    const float inertia = 1.0f / inverseInertia;
    a_result.SetZerob698f0();
    a_result.Setb698f0(0, 0, inertia);
    a_result.Setb698f0(1, 1, inertia);
    a_result.Setb698f0(2, 2, inertia);
}
