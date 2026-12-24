// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb750b0 hkpStiffSpringConstraintData::hkpStiffSpringConstraintData
// CI hash: 0xb750b0 ??0hkpStiffSpringConstraintData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpStiffSpringConstraintData_b750b0.h"

// Sets a new object to its starting values.
hkpStiffSpringConstraintData::hkpStiffSpringConstraintData()
{
    unk10 = nullptr;
    unk20 = 3;
    unk50 = 6;
    unk30 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk40 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk54 = 0;
}
