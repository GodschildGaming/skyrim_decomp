// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b9d60 hkRagdollLimitsConstraintCinfo::CloneConstraintData
// CI hash: 0x10b9d60 ?CloneConstraintData@hkRagdollLimitsConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// 0x10b9eb0 hkRagdollLimitsConstraintCinfo::LoadBinary
// CI hash: 0x10b9eb0 ?LoadBinary@hkRagdollLimitsConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// 0x10ba040 hkRagdollLimitsConstraintCinfo::SaveBinary
// CI hash: 0x10ba040 ?SaveBinary@hkRagdollLimitsConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkRagdollLimitsConstraintCinfo_10b9d60.h"

// Copies the ragdoll limits data into the given data, or into new data when none is given.
void hkRagdollLimitsConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpRagdollLimitsData* source = static_cast<const hkpRagdollLimitsData*>(constraintData);
    hkpRagdollLimitsData* data = static_cast<hkpRagdollLimitsData*>(a_data);
    if (!data) {
        data = new hkpRagdollLimitsData;
    }
    data->unk30 = source->unk30;
    data->unk60 = source->unk60;
    data->SetUnkB0(source->unkB0);
    data->SetUnkC0(source->unkC0);
    data->SetUnkC4(source->unkC4);
    data->SetUnk98(source->unk98);
    data->SetUnk9C(source->unk9C);
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}

// Reads the common part, then the ragdoll limits data.
void hkRagdollLimitsConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpRagdollLimitsData* data = static_cast<hkpRagdollLimitsData*>(constraintData);
    a_stream.iStr->ReadValue(data->unk30);
    a_stream.iStr->ReadValue(data->unk60);
    a_stream.iStr->ReadValue(data->unkB0);
    a_stream.iStr->ReadValue(data->unkC0);
    a_stream.iStr->ReadValue(data->unkC4);
    a_stream.iStr->ReadValue(data->unk98);
    a_stream.iStr->ReadValue(data->unk9C);
}

// Writes the common part, then the ragdoll limits data.
void hkRagdollLimitsConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpRagdollLimitsData* data = static_cast<const hkpRagdollLimitsData*>(constraintData);
    a_stream.oStr->WriteValue(data->unk30);
    a_stream.oStr->WriteValue(data->unk60);
    a_stream.oStr->WriteValue(data->unkB0);
    a_stream.oStr->WriteValue(data->unkC0);
    a_stream.oStr->WriteValue(data->unkC4);
    a_stream.oStr->WriteValue(data->unk98);
    a_stream.oStr->WriteValue(data->unk9C);
}
