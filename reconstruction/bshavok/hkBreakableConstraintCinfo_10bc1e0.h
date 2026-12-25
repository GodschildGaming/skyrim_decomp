// Source exposure: mixed (the pinned image listing and its RTTI; through the included header, community declarations, CrashLogger PDB names, and the sibling sources fnv_decomp and f3_decomp through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo_10bc1e0: EXE_RTTI STANDIN; adds a member to the merged hkBreakableConstraintCinfo. That the function belongs to this class is a guess from its neighbour 0x10bc090
// hkpBreakableConstraintData_10bc1e0, unk18, removeOnBreak: GUESS(low) STANDIN; a view of the merged hkpBreakableConstraintData, which declares the setting as a plain bool
// hkBool: from bshavok/hkBool.h, labelled there
// GetRemoveOnBreak: GUESS(low); named after the member it reads, whose name is a guess too
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkBreakableConstraintCinfo_10bc090.h"

// The constraint data as far as this function reads it.
class hkpBreakableConstraintData_10bc1e0 : public hkpConstraintData
{
public:
    std::uint8_t unk18[0x28];    // 18
    hkBool       removeOnBreak;  // 40
};
static_assert(offsetof(hkpBreakableConstraintData_10bc1e0, removeOnBreak) == offsetof(hkpBreakableConstraintData, removeOnBreak), "removeOnBreak offset");

// The merged hkBreakableConstraintCinfo does not have this member.
struct hkBreakableConstraintCinfo_10bc1e0 : public hkBreakableConstraintCinfo
{
    // Tells whether the constraint is to be removed when it breaks.
    bool GetRemoveOnBreak() const;  // compared: 0x10bc1e0
};
