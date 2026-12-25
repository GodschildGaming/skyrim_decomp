// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b8110 hkFixedConstraintCinfo::CloneConstraintData
// CI hash: 0x10b8110 ?CloneConstraintData@hkFixedConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkFixedConstraintCinfo_10b8110.h"

// Hands the given data, or new generic constraint data when none is given, on to the base class.
void hkFixedConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    hkpConstraintData* data = a_data;
    if (!data) {
        data = new hkpGenericConstraintData;
    }
    hkGenericConstraintCinfo::CloneConstraintData(data, a_cloning);
}
