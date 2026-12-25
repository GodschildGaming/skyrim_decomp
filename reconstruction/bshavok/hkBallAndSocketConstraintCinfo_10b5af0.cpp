// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b5af0 hkBallAndSocketConstraintCinfo::CloneConstraintData
// CI hash: 0x10b5af0 ?CloneConstraintData@hkBallAndSocketConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkBallAndSocketConstraintCinfo_10b5af0.h"

// Copies the ball and socket data into the given data, or into new data when none is given.
void hkBallAndSocketConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpBallAndSocketConstraintData* source = static_cast<const hkpBallAndSocketConstraintData*>(constraintData);
    hkpBallAndSocketConstraintData* data = static_cast<hkpBallAndSocketConstraintData*>(a_data);
    if (!data) {
        data = new hkpBallAndSocketConstraintData;
    }
    data->unk30 = source->unk30;
    data->unk40 = source->unk40;

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        Scale(data->unk30, scale);
        Scale(data->unk40, scale);
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
