// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names through hkpPointToPathConstraintData_b50830.h).
// Code origin: original reconstruction from the pinned image listing; the atom type is the one of the unit for 0xb50830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb796d0 hkpGenericConstraintData_b796d0::hkpGenericConstraintData_b796d0
// CI hash: 0xb796d0 ??0hkpGenericConstraintData_b796d0@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpGenericConstraintData_b796d0.h"

// Used on loaded data: rebuilds the parts, then makes the atom refer to this object.
hkpGenericConstraintData_b796d0::hkpGenericConstraintData_b796d0(hkFinishLoadedObjectFlag a_flag) :
    hkReferencedObject(a_flag),
    bridgeAtom(a_flag),
    scheme(a_flag)
{
    if (a_flag.finishing) {
        bridgeAtom.init(this);
    }
}
