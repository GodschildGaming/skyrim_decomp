// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMalleableConstraintCinfo, ahkpMalleableConstraintData: EXE_RTTI
// hkpBridgeConstraintAtom, hkpBridgeConstraintAtom::init: CRASHLOGGER_PDB(59818@2026.10.24)
// ahkpMalleableConstraintData::SetWrappedData: GUESS(low); the name hkMalleableConstraintCinfo_1090060.h gives it
#pragma once

#include "hkConstraintCinfo.h"

// A part of the malleable data; init points it back at that data.
struct hkpBridgeConstraintAtom
{
    void init(hkpConstraintData* a_owner);  // callee at 0xb70360, compared as Objb70360::Functionb70360

    std::uint16_t      unk00;  // 00
    void*              unk08;  // 08
    hkpConstraintData* unk10;  // 10
};
static_assert(sizeof(hkpBridgeConstraintAtom) == 0x18, "hkpBridgeConstraintAtom size");

class ahkpMalleableConstraintData : public hkpConstraintData
{
public:
    ahkpMalleableConstraintData();  // callee at 0x1090810

    void SetWrappedData(hkpConstraintData* a_data);  // callee at 0x108fed0

    hkpConstraintData*      unk18;  // 18
    hkpBridgeConstraintAtom unk20;  // 20
    float                   unk38;  // 38
};
static_assert(sizeof(ahkpMalleableConstraintData) == 0x40, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkMalleableConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
