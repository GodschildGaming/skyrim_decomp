// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb46670 hkpTransformShape::hkpTransformShape
// CI hash: 0xb46670 ??0hkpTransformShape@@QEAA@PEAVhkReferencedObject@@PEAX@Z
// Adapted bodies: none.
#include "hkpTransformShape_b46670.h"

// Builds the object from its arguments.
hkpTransformShape::hkpTransformShape(hkReferencedObject* a_arg1, void* a_arg2) :
    unk10(nullptr),
    unk18(0xF),
    childShape(a_arg1)
{
    a_arg1->addReference();
    Functionb466e0(a_arg2);
}
