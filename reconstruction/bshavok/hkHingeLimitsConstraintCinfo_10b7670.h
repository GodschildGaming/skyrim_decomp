// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeLimitsConstraintCinfo, hkpHingeLimitsData: EXE_RTTI
// hkpHingeLimitsData::SetUnk94, hkpHingeLimitsData::SetUnk98: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpHingeLimitsData : public hkpConstraintData
{
public:
    hkpHingeLimitsData();  // callee at 0xb76f00

    void SetUnk94(float a_value) { unk94 = a_value; }
    void SetUnk98(float a_value) { unk98 = a_value; }

    std::uint8_t unk18[0x18];  // 18
    hkRotation   unk30;        // 30
    hkRotation   unk60;        // 60
    std::uint8_t unk90[4];     // 90
    float        unk94;        // 94
    float        unk98;        // 98
    std::uint8_t unk9C[0x14];  // 9C
};
static_assert(sizeof(hkpHingeLimitsData) == 0xB0, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkHingeLimitsConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
