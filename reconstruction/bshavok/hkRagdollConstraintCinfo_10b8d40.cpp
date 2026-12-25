// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b8d40 hkRagdollConstraintCinfo::CloneConstraintData
// CI hash: 0x10b8d40 ?CloneConstraintData@hkRagdollConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// 0x10b93b0 hkRagdollConstraintCinfo::SaveBinary
// CI hash: 0x10b93b0 ?SaveBinary@hkRagdollConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkRagdollConstraintCinfo_10b8d40.h"

// Copies the ragdoll data into the given data, or into new data when none is given.
void hkRagdollConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpRagdollConstraintData* source = static_cast<const hkpRagdollConstraintData*>(constraintData);
    hkpRagdollConstraintData* data = static_cast<hkpRagdollConstraintData*>(a_data);
    if (!data) {
        data = new hkpRagdollConstraintData;
    }
    data->transforms.transformA = source->transforms.transformA;
    data->transforms.transformB = source->transforms.transformB;
    data->SetUnk14C(source->unk14C);
    data->SetUnk15C(source->unk15C);
    data->SetUnk160(source->unk160);
    data->SetUnk134(source->unk134);
    data->SetUnk138(source->unk138);
    data->SetMaxFrictionTorque(source->angFriction.maxFrictionTorque);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        const VectorFactor factor(scale);
        Scale(data->transforms.transformA.origin, factor);
        Scale(data->transforms.transformB.origin, factor);
    }

    const hkpConstraintMotor* sourceMotor = source->GetFirstMotor();
    if (sourceMotor) {
        hkpConstraintMotor* motor = sourceMotor->Clone();
        data->SetFirstMotor(motor);
        data->SetSecondMotor(motor);
        data->SetThirdMotor(motor);
        motor->removeReference();
        data->ragdollMotors.enabled = source->ragdollMotors.enabled;
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}

// Writes the common part, then the ragdoll data.
void hkRagdollConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpRagdollConstraintData* data = static_cast<const hkpRagdollConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->transforms.transformA);
    a_stream.oStr->WriteValue(data->transforms.transformB);
    a_stream.oStr->WriteValue(data->unk14C);
    a_stream.oStr->WriteValue(data->unk15C);
    a_stream.oStr->WriteValue(data->unk160);
    a_stream.oStr->WriteValue(data->unk134);
    a_stream.oStr->WriteValue(data->unk138);
    a_stream.oStr->WriteValue(data->angFriction.maxFrictionTorque);

    SaveMotor(data->ragdollMotors.motors[0], a_stream);
    if (data->ragdollMotors.motors[0]) {
        a_stream.oStr->WriteValue(data->ragdollMotors.enabled);
    }
}
