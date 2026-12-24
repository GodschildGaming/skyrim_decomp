// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb06c30 hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier
// CI hash: 0xb06c30 ??0hkbComputeRotationFromAxisAngleModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbComputeRotationFromAxisAngleModifier_b06c30.h"

// Copies another object.
hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier(const hkbComputeRotationFromAxisAngleModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk60(a_rhs.unk60),
    unk70(a_rhs.unk70)
{
}
