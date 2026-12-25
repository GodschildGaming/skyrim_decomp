// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo, ahkpBreakableConstraintData: EXE_RTTI
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBreakableConstraintCinfo::LoadBinary, CountedConstraintData, SetWrappedConstraint, ReadWrappedConstraint, breakThreshold, removeOnBreak, unk18, unk38, breakable, wrapped: GUESS(low)
// Adapted bodies: none beyond the helpers of the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBallAndSocketConstraintCinfo_10b5bf0.h"

// Constraint data with the release function the shared header lacks.
class CountedConstraintData : public hkpConstraintData
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Constraint data that wraps another constraint and lets it break.
class ahkpBreakableConstraintData : public hkpConstraintData
{
public:
    void SetWrappedConstraint(CountedConstraintData* wrapped);  // callee at 0x10bbd70

    std::uint64_t unk18[4];        // 18
    std::uint32_t unk38;           // 38
    float         breakThreshold;  // 3C
    bool          removeOnBreak;   // 40
};
static_assert(offsetof(ahkpBreakableConstraintData, breakThreshold) == 0x3C, "break threshold offset");

// Creates the wrapped constraint's data from the stream; the caller owns the returned reference.
CountedConstraintData* ReadWrappedConstraint(NiStream& stream);  // callee at 0x10cf600

struct hkBreakableConstraintCinfo : public hkConstraintCinfo
{
public:
    void LoadBinary(NiStream& stream) override;
};
