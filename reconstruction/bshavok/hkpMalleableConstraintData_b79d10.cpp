// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb79d10 hkpMalleableConstraintData::hkpMalleableConstraintData
// CI hash: 0xb79d10 ??0hkpMalleableConstraintData@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "hkpMalleableConstraintData_b79d10.h"

// Finishes a loaded object: the bridge atom is set up again for its owner.
hkpMalleableConstraintData::hkpMalleableConstraintData(hkFinishLoadedObjectFlag a_flag) :
    hkpConstraintData(a_flag), atoms(a_flag)
{
    if (a_flag.finishing) {
        atoms.atom.init(this);
    }
}
