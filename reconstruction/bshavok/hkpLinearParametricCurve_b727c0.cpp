// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb727c0 hkpLinearParametricCurve::hkpLinearParametricCurve
// CI hash: 0xb727c0 ??0hkpLinearParametricCurve@@QEAA@XZ
// Adapted bodies: none.
#include "hkpLinearParametricCurve_b727c0.h"

// Sets a new object to its starting values.
hkpLinearParametricCurve::hkpLinearParametricCurve() :
    unk10(0.01f),
    unk14(0)
{
    unk20 = hkVector4(0.0f, 1.0f, 0.0f, 0.0f);
}
