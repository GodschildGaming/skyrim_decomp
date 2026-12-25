// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1092860 hkPrismaticConstraintCinfo::LoadBinary
// CI hash: 0x1092860 ?LoadBinary@hkPrismaticConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// 0x1092a00 hkPrismaticConstraintCinfo::SaveBinary
// CI hash: 0x1092a00 ?SaveBinary@hkPrismaticConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkPrismaticConstraintCinfo_1092860.h"

// Reads the common part, then the prismatic data.
void hkPrismaticConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpPrismaticConstraintData* data = static_cast<hkpPrismaticConstraintData*>(constraintData);
    a_stream.iStr->Read(&data->unk30, sizeof(hkTransform));
    a_stream.iStr->Read(&data->unk70, sizeof(hkTransform));

    a_stream.iStr->ReadValue(data->unkE0);
    a_stream.iStr->ReadValue(data->unkE4);
    a_stream.iStr->ReadValue(data->unkCC);

    if (a_stream.sourceIsLittleEndian != true) {
        SwapTransform(data->unk30);
        SwapTransform(data->unk70);
    }

    if (a_stream.bsVersion > kLastVersionWithoutMotors) {
        hkpConstraintMotor* motor = LoadMotor(a_stream);
        data->SetMotor(motor);
        if (motor) {
            a_stream.iStr->ReadValue(data->unkB2);
            motor->removeReference();
        }
    }
}

// Writes the common part, then the prismatic data.
void hkPrismaticConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpPrismaticConstraintData* data = static_cast<const hkpPrismaticConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->unk30);
    a_stream.oStr->WriteValue(data->unk70);
    a_stream.oStr->WriteValue(data->unkE0);
    a_stream.oStr->WriteValue(data->unkE4);
    a_stream.oStr->WriteValue(data->unkCC);

    SaveMotor(data->unkC0, a_stream);
    if (data->unkC0) {
        a_stream.oStr->WriteValue(data->unkB2);
    }
}
