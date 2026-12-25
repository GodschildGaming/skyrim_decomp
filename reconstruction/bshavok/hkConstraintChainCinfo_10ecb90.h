// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintChainCinfo: EXE_RTTI
// hkConstraintChainCinfo::entities: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

// The settings of a chain of constraints. The class also overrides slots 1 and 4; they are left out here.
struct hkConstraintChainCinfo : hkConstraintCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02, callee at 0x10ecb50, named Function10ecb50 in hkConstraintChainCinfo_10ecb50.h
    void SaveBinary(NiStream& a_stream) override;  // 03

    bhkCinfoArray<hkpEntity*> entities;  // 28, the bodies along the chain
};
static_assert(sizeof(hkConstraintChainCinfo) == 0x38, "hkConstraintChainCinfo size");
