// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb9aa0 BSLimbIKModifier::BSLimbIKModifier
// CI hash: 0xbb9aa0 ??0BSLimbIKModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSLimbIKModifier_bb9aa0.h"

// Copies another object.
BSLimbIKModifier::BSLimbIKModifier(const BSLimbIKModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk54(a_rhs.unk54),
    unk58(a_rhs.unk58),
    unk5A(a_rhs.unk5A),
    unk5C(a_rhs.unk5C),
    unk60(a_rhs.unk60),
    unk64(a_rhs.unk64),
    unk68(a_rhs.unk68),
    unk70(nullptr)
{
}
