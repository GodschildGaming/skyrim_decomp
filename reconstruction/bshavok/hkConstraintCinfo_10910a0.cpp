// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkMalleableConstraintCinfo_1090060.h, community headers and CrashLogger PDB names; through AutoMemContext.h, FO4 PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10910a0 hkConstraintCinfo_10910a0::TakeConstraintData
// CI hash: 0x10910a0 ?TakeConstraintData@hkConstraintCinfo_10910a0@@QEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "hkConstraintCinfo_10910a0.h"

#include "../bscore/AutoMemContext.h"

// Keeps the constraint data, which adds a reference, and gives back the reference of the caller; guess: the unused parameter is the cloning process of the callers.
void hkConstraintCinfo_10910a0::TakeConstraintData(hkpConstraintData* a_data, NiCloningProcess& /*a_cloning*/)
{
    AutoMemContext context(0x32);
    SetConstraintData(a_data);
    a_data->RemoveReference();
}
