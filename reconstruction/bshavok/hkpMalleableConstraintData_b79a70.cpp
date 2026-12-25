// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb79a70 hkpMalleableConstraintData::hkpMalleableConstraintData
// CI hash: 0xb79a70 ??0hkpMalleableConstraintData@@QEAA@PEAVhkpConstraintData@@@Z
// Adapted bodies: none
#include "hkpMalleableConstraintData_b79a70.h"

// Wraps a constraint at a hundredth of its strength and keeps a reference on it.
hkpMalleableConstraintData::hkpMalleableConstraintData(hkpConstraintData* a_constraintData) :
    m_constraintData(a_constraintData),
    m_strength(0.01f)
{
    m_constraintData->AddReference();
    m_bridge.init(this);
}
