// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ad330 BhkConvexTransformShape_10ad330::GetValues
// CI hash: 0x10ad330 ?GetValues@BhkConvexTransformShape_10ad330@@QEAAXPEAUConvexTransformShapeValues_10ad330@@@Z
// Adapted bodies: none
#include "BhkConvexTransformShape_10ad330.h"

// Writes the convex shape's values, then the child shape and the child's transform.
void BhkConvexTransformShape_10ad330::GetValues(ConvexTransformShapeValues_10ad330* a_out)
{
    BhkConvexShape::sub_140DDD770(a_out);
    a_out->childShape = GetChildShape();
    a_out->transform = GetTransform();
}
