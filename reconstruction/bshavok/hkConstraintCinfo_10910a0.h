// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkMalleableConstraintCinfo_1090060.h, community headers and CrashLogger PDB names; through AutoMemContext.h, FO4 PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintCinfo_10910a0, TakeConstraintData, SetConstraintData, a_data, a_cloning: GUESS(low)
#pragma once

#include "hkMalleableConstraintCinfo_1090060.h"

class NiCloningProcess;

// The merged hkConstraintCinfo in the included header lacks these members.
struct hkConstraintCinfo_10910a0 : public hkConstraintCinfo
{
public:
    void TakeConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // compared: 0x10910a0
    void SetConstraintData(hkpConstraintData* a_data);                                // callee at 0x1091250
};
