// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallAndSocketConstraintCinfo, hkpBallAndSocketConstraintData: EXE_RTTI
#pragma once

#include "hkConstraintCinfo.h"

class hkpBallAndSocketConstraintData : public hkpConstraintData
{
public:
    hkpBallAndSocketConstraintData();  // callee at 0xb65b50

    std::uint8_t unk18[0x18];  // 18
    __m128       unk30;        // 30
    __m128       unk40;        // 40
    std::uint8_t unk50[0x20];  // 50
};
static_assert(sizeof(hkpBallAndSocketConstraintData) == 0x70, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkBallAndSocketConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
