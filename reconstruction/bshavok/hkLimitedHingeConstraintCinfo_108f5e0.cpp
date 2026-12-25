// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x108f5e0 hkLimitedHingeConstraintCinfo::SaveBinary
// CI hash: 0x108f5e0 ?SaveBinary@hkLimitedHingeConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkLimitedHingeConstraintCinfo_108f5e0.h"

// Writes the common part, then the limited hinge data.
void hkLimitedHingeConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpLimitedHingeConstraintData* data = static_cast<const hkpLimitedHingeConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->transforms.transformA);
    a_stream.oStr->WriteValue(data->transforms.transformB);
    a_stream.oStr->WriteValue(data->angLimit.minAngle);
    a_stream.oStr->WriteValue(data->angLimit.maxAngle);
    a_stream.oStr->WriteValue(data->angFriction.maxFrictionTorque);

    SaveMotor(data->angMotor.motor, a_stream);
    if (data->angMotor.motor) {
        a_stream.oStr->WriteValue(data->angMotor.enabled);
    }
}
