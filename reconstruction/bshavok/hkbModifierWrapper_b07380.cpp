// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07380 hkbModifierWrapper::hkbModifierWrapper
// CI hash: 0xb07380 ??0hkbModifierWrapper@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbModifierWrapper_b07380.h"

// Copies another object.
hkbModifierWrapper::hkbModifierWrapper(const hkbModifierWrapper& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50)
{
}
