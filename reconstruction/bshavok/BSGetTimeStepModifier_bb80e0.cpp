// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb80e0 BSGetTimeStepModifier::BSGetTimeStepModifier
// CI hash: 0xbb80e0 ??0BSGetTimeStepModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSGetTimeStepModifier_bb80e0.h"

// Copies another object.
BSGetTimeStepModifier::BSGetTimeStepModifier(const BSGetTimeStepModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50)
{
    userData |= 0x2;
}
