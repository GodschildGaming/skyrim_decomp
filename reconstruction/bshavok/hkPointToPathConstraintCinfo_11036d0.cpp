// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11036d0 hkPointToPathConstraintCinfo::CloneConstraintData
// CI hash: 0x11036d0 ?CloneConstraintData@hkPointToPathConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkPointToPathConstraintCinfo_11036d0.h"

// Copies the point to path data into the given data, or into new data when none is given.
void hkPointToPathConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpPointToPathConstraintData* source = static_cast<const hkpPointToPathConstraintData*>(constraintData);
    hkpPointToPathConstraintData* data = static_cast<hkpPointToPathConstraintData*>(a_data);
    if (!data) {
        data = new hkpPointToPathConstraintData;
    }
    data->SetUnk38(source->unk38);
    data->unk3C = source->unk3C;
    data->unk40 = source->unk40;
    data->unk80 = source->unk80;

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        const VectorFactor factor(scale);
        Scale(data->unk40.origin, factor);
        Scale(data->unk80.origin, factor);
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
