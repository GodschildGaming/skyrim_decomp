// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkGenericConstraintCinfo, hkpGenericConstraintData: EXE_RTTI
#pragma once

#include "hkConstraintCinfo.h"

class hkpGenericConstraintData : public hkpConstraintData
{
public:
    hkpGenericConstraintData();  // callee at 0xb78760

    std::uint8_t unk18[0x68];  // 18
};
static_assert(sizeof(hkpGenericConstraintData) == 0x80, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkGenericConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
