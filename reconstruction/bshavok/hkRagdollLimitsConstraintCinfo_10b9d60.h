// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRagdollLimitsConstraintCinfo, hkpRagdollLimitsData: EXE_RTTI
// hkpRagdollLimitsData::SetUnkB0, hkpRagdollLimitsData::SetUnkC0, hkpRagdollLimitsData::SetUnkC4, hkpRagdollLimitsData::SetUnk98, hkpRagdollLimitsData::SetUnk9C: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpRagdollLimitsData : public hkpConstraintData
{
public:
    hkpRagdollLimitsData();  // callee at 0xb775b0

    void SetUnkB0(float a_value) { unkB0 = a_value; }
    void SetUnkC0(float a_value) { unkC0 = a_value; }
    void SetUnkC4(float a_value) { unkC4 = a_value; }
    void SetUnk98(float a_value) { unk98 = a_value; }
    void SetUnk9C(float a_value) { unk9C = a_value; }

    std::uint8_t unk18[0x18];  // 18
    hkRotation   unk30;        // 30
    hkRotation   unk60;        // 60
    std::uint8_t unk90[8];     // 90
    float        unk98;        // 98
    float        unk9C;        // 9C
    std::uint8_t unkA0[0x10];  // A0
    float        unkB0;        // B0
    std::uint8_t unkB4[0xC];   // B4
    float        unkC0;        // C0
    float        unkC4;        // C4
    std::uint8_t unkC8[8];     // C8
};
static_assert(sizeof(hkpRagdollLimitsData) == 0xD0, "the allocation size the wrapper requests");

// The class also overrides slot 04; it is left out here.
struct hkRagdollLimitsConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
    void LoadBinary(NiStream& a_stream) override;  // 02
    void SaveBinary(NiStream& a_stream) override;  // 03
};
