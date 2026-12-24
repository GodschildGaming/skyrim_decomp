// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb466e0 Shapeb466e0::SetTransformb466e0
// CI hash: 0xb466e0 ?SetTransformb466e0@Shapeb466e0@@QEAAXAEBUTransformb466e0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Shapeb466e0.h"

// Stores the transform and derives the rotation quaternion from it.
void Shapeb466e0::SetTransformb466e0(const Transformb466e0& a_transform)
{
    transform.Copyb466e0(a_transform);
    rotation.Setb466e0(transform);
}
