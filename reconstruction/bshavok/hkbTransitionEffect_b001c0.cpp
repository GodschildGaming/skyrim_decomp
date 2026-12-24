// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb001c0 hkbTransitionEffect::hkbTransitionEffect
// CI hash: 0xb001c0 ??0hkbTransitionEffect@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbTransitionEffect_b001c0.h"

// Copies another object.
hkbTransitionEffect::hkbTransitionEffect(const hkbTransitionEffect& a_rhs) :
    hkbNode(a_rhs),
    unk48(a_rhs.unk48),
    unk49(a_rhs.unk49),
    unk4A(2)
{
}
