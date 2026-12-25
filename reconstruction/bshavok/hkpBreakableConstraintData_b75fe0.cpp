// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb75fe0 hkpBreakableConstraintData_b75fe0::hkpBreakableConstraintData_b75fe0
// CI hash: 0xb75fe0 ??0hkpBreakableConstraintData_b75fe0@@QEAA@PEAVhkpConstraintData_b75fe0@@@Z
// Adapted bodies: none
#include "hkpBreakableConstraintData_b75fe0.h"

// Wraps a constraint: takes a reference to it, asks it for its run-time sizes and points the bridge at this object.
hkpBreakableConstraintData_b75fe0::hkpBreakableConstraintData_b75fe0(hkpConstraintData_b75fe0* a_wrappedData) :
    wrappedData(a_wrappedData),
    breakThreshold(10.0f),
    removeOnBreak(false),
    restoreVelocity(false)
{
    wrappedData->AddReference();

    ConstraintRuntimeSize size;
    wrappedData->GetRuntimeSize(true, size);
    unk38 = static_cast<std::uint16_t>(size.unk0);
    unk3A = static_cast<std::uint16_t>(size.unk4);

    atoms.init(this);
}
