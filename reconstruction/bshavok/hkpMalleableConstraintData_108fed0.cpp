// Source exposure: mixed (community headers; 2013 Skyrim map names; Fallout 4 PDB names and sibling names through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108fed0 ahkpMalleableConstraintData::SetChild
// CI hash: 0x108fed0 ?SetChild@ahkpMalleableConstraintData@@QEAAXPEAVhkpConstraintData@@@Z
// Adapted bodies: none.
#include "hkpMalleableConstraintData_108fed0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the constraint code runs in.
constexpr std::uint32_t kHavokConstraintContext = 0x32;

// Replaces the wrapped constraint: takes a reference to the new one and drops the one to the old.
void ahkpMalleableConstraintData::SetChild(hkpConstraintData* a_child)
{
    AutoMemContext context(kHavokConstraintContext);
    if (a_child) {
        a_child->AddReference();
    }
    if (child) {
        child->RemoveReference();
    }
    child = a_child;
}
