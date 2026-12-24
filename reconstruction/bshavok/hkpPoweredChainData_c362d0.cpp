// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc362d0 hkpPoweredChainData::hkpPoweredChainData
// CI hash: 0xc362d0 ??0hkpPoweredChainData@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "hkpPoweredChainData_c362d0.h"

// Finishes a loaded object: the bridge atom is set up again for its owner.
hkpPoweredChainData::hkpPoweredChainData(hkFinishLoadedObjectFlag a_flag) :
    hkpConstraintData(a_flag), atoms(a_flag)
{
    if (a_flag.finishing) {
        atoms.atom.init(this);
    }
}
