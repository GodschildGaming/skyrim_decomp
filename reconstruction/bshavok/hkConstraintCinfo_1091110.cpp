// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1091110 hkConstraintCinfo::LoadBinary
// CI hash: 0x1091110 ?LoadBinary@hkConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkConstraintCinfo_1091110.h"

// Calls the stream's Functionee51a0, makes sure the constraint data exists and reads the value at 10.
void hkConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    a_stream.Functionee51a0();
    CreateConstraintData();
    a_stream.iStr->ReadValue(unk10);
}
