// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPointToPathConstraintCinfo, hkpPointToPathConstraintData: EXE_RTTI
// hkpPointToPathConstraintData::SetUnk38: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    hkpPointToPathConstraintData();  // callee at 0xb73660

    void SetUnk38(float a_value) { unk38 = a_value; }

    std::uint8_t unk18[0x20];  // 18
    float        unk38;        // 38
    std::uint8_t unk3C;        // 3C
    hkTransform  unk40;        // 40
    hkTransform  unk80;        // 80
};
static_assert(sizeof(hkpPointToPathConstraintData) == 0xC0, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkPointToPathConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
