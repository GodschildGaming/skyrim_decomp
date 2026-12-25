// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkWheelConstraintCinfo, hkpWheelConstraintData: EXE_RTTI
#pragma once

#include "hkConstraintCinfo.h"

class hkpWheelConstraintData : public hkpConstraintData
{
public:
    std::uint8_t unk18[0x18];  // 18
    hkTransform  unk30;        // 30
    hkTransform  unk70;        // 70
    std::uint8_t unkB0[4];     // B0
    float        unkB4;        // B4
    float        unkB8;        // B8
    std::uint8_t unkBC[4];     // BC
    float        unkC0;        // C0
    float        unkC4;        // C4
    std::uint8_t unkC8[0x18];  // C8
    hkRotation   unkE0;        // E0
    hkRotation   unk110;       // 110
    std::uint8_t unk140[0x10];  // 140
    __m128       unk150;       // 150
    __m128       unk160;       // 160
};
static_assert(sizeof(hkpWheelConstraintData) == 0x170, "hkpWheelConstraintData size");

// The class also overrides slots 01 and 04; they are left out here.
struct hkWheelConstraintCinfo : hkConstraintCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02
    void SaveBinary(NiStream& a_stream) override;  // 03
};
