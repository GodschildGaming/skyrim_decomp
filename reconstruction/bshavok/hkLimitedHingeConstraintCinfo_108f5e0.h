// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLimitedHingeConstraintCinfo, hkpLimitedHingeConstraintData: EXE_RTTI
// hkpLimitedHingeConstraintData::transforms, hkpLimitedHingeConstraintData::setupStabilization, hkpLimitedHingeConstraintData::angMotor, hkpLimitedHingeConstraintData::angFriction, hkpLimitedHingeConstraintData::angLimit: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "hkConstraintCinfo.h"

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    hkpSetupStabilizationAtom    setupStabilization;  // B0
    hkpAngMotorConstraintAtom    angMotor;            // C0
    hkpAngFrictionConstraintAtom angFriction;         // D8
    hkpAngLimitConstraintAtom    angLimit;            // E4
    std::uint8_t                 unkF4[0x1C];         // F4
};
static_assert(sizeof(hkpLimitedHingeConstraintData) == 0x110, "hkpLimitedHingeConstraintData size");

// The class also overrides slots 01, 02 and 04; they are left out here.
struct hkLimitedHingeConstraintCinfo : hkConstraintCinfo
{
    void SaveBinary(NiStream& a_stream) override;  // 03
};
