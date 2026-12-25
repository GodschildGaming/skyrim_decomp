// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x108ff60 hkMalleableConstraintCinfo::CloneConstraintData
// CI hash: 0x108ff60 ?CloneConstraintData@hkMalleableConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkMalleableConstraintCinfo_108ff60.h"

// Copies the malleable data into the given data, or into new data when none is given.
void hkMalleableConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const ahkpMalleableConstraintData* source = static_cast<const ahkpMalleableConstraintData*>(constraintData);
    ahkpMalleableConstraintData* data = static_cast<ahkpMalleableConstraintData*>(a_data);
    if (!data) {
        data = new ahkpMalleableConstraintData;
    }
    if (source->unk18) {
        hkpConstraintData* wrapped = ::CloneConstraintData(source->unk18, a_cloning);
        if (wrapped) {
            data->SetWrappedData(wrapped);
            wrapped->removeReference();
        }
    }
    data->unk38 = source->unk38;
    data->unk20.init(data);
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
