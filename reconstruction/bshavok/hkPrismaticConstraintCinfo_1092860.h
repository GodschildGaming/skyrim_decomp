// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPrismaticConstraintCinfo, hkpPrismaticConstraintData: EXE_RTTI
// hkpPrismaticConstraintData::SetMotor: GUESS(low); it is given the motor read from the stream
#pragma once

#include "hkConstraintCinfo.h"

class hkpPrismaticConstraintData : public hkpConstraintData
{
public:
    void SetMotor(hkpConstraintMotor* a_motor);  // callee at 0xb4fdb0, compared as Ownerb4fdb0::Functionb4fdb0

    std::uint8_t        unk18[0x18];  // 18
    hkTransform         unk30;        // 30
    hkTransform         unk70;        // 70
    std::uint8_t        unkB0[2];     // B0
    bool                unkB2;        // B2
    std::uint8_t        unkB3[0xD];   // B3
    hkpConstraintMotor* unkC0;        // C0
    std::uint8_t        unkC8[4];     // C8
    float               unkCC;        // CC
    std::uint8_t        unkD0[0x10];  // D0
    float               unkE0;        // E0
    float               unkE4;        // E4
    std::uint8_t        unkE8[8];     // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 0xF0, "hkpPrismaticConstraintData size");

// The class also overrides slots 01 and 04; they are left out here.
struct hkPrismaticConstraintCinfo : hkConstraintCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02
    void SaveBinary(NiStream& a_stream) override;  // 03
};
