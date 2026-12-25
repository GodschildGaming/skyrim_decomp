// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bbf40 hkBreakableConstraintCinfo::LoadBinary
// CI hash: 0x10bbf40 ?LoadBinary@hkBreakableConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none beyond the helpers of the included header
#include "hkBreakableConstraintCinfo_10bbf40.h"

// Reads the base part and the wrapped constraint, then when and how the constraint breaks.
void hkBreakableConstraintCinfo::LoadBinary(NiStream& stream)
{
    hkConstraintCinfo::LoadBinary(stream);
    auto* const breakable = static_cast<ahkpBreakableConstraintData*>(createdData);
    CountedConstraintData* const wrapped = ReadWrappedConstraint(stream);
    breakable->SetWrappedConstraint(wrapped);
    wrapped->RemoveReference();
    ReadFromStream(stream, breakable->breakThreshold);
    ReadFromStream(stream, breakable->removeOnBreak);
}
