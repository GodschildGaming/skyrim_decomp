// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b7670 hkHingeLimitsConstraintCinfo::CloneConstraintData
// CI hash: 0x10b7670 ?CloneConstraintData@hkHingeLimitsConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkHingeLimitsConstraintCinfo_10b7670.h"

// Copies the hinge limits data into the given data, or into new data when none is given.
void hkHingeLimitsConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpHingeLimitsData* source = static_cast<const hkpHingeLimitsData*>(constraintData);
    hkpHingeLimitsData* data = static_cast<hkpHingeLimitsData*>(a_data);
    if (!data) {
        data = new hkpHingeLimitsData;
    }
    data->unk30 = source->unk30;
    data->unk60 = source->unk60;
    data->SetUnk94(source->unk94);
    data->SetUnk98(source->unk98);
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
