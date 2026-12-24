// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb19220 hkbTransformVectorModifier::hkbTransformVectorModifier
// CI hash: 0xb19220 ??0hkbTransformVectorModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbTransformVectorModifier_b19220.h"

// Copies another object.
hkbTransformVectorModifier::hkbTransformVectorModifier(const hkbTransformVectorModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x44);
    unk80 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
}
