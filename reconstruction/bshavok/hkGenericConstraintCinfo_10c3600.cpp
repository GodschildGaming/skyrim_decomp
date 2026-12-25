// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10c3600 hkGenericConstraintCinfo::CloneConstraintData
// CI hash: 0x10c3600 ?CloneConstraintData@hkGenericConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkGenericConstraintCinfo_10c3600.h"

// Makes new generic data when none is given and lets the base class do its part; the generic data itself is not copied.
void hkGenericConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    hkpConstraintData* data = a_data;
    if (!data) {
        data = new hkpGenericConstraintData;
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
