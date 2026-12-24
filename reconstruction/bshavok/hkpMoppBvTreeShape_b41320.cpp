// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41320 hkpMoppBvTreeShape::hkpMoppBvTreeShape
// CI hash: 0xb41320 ??0hkpMoppBvTreeShape@@QEAA@PEAVhkReferencedObject@@PEAX@Z
// Adapted bodies: none.
#include "hkpMoppBvTreeShape_b41320.h"

// Builds the object from its arguments.
hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkReferencedObject* a_arg1, void* a_arg2) :
    hkMoppBvTreeShapeBase(0xA, a_arg2),
    childShape(a_arg1)
{
    a_arg1->addReference();
}
