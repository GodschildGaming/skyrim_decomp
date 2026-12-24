// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb06e40 hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier
// CI hash: 0xb06e40 ??0hkbComputeRotationToTargetModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbComputeRotationToTargetModifier_b06e40.h"

// Copies another object.
hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier(const hkbComputeRotationToTargetModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk60(a_rhs.unk60),
    unk70(a_rhs.unk70),
    unk80(a_rhs.unk80),
    unk90(a_rhs.unk90),
    unkA0(a_rhs.unkA0),
    unkB0(a_rhs.unkB0)
{
}
