// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1c7d0 hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect
// CI hash: 0xb1c7d0 ??0hkbGeneratorTransitionEffect@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbGeneratorTransitionEffect_b1c7d0.h"

// Copies another object.
hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect(const hkbGeneratorTransitionEffect& a_rhs) :
    hkbTransitionEffect(a_rhs),
    unk50(a_rhs.unk50),
    unk58(a_rhs.unk58),
    unk5C(a_rhs.unk5C),
    unk60(a_rhs.unk60),
    unk68(nullptr),
    unk70(nullptr),
    unk78(nullptr),
    unk80(nullptr),
    unk88(0),
    unk8C(0)
{
}
