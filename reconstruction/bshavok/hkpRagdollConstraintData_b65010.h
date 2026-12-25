// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData_b65010: EXE_RTTI STANDIN; hkpRagdollConstraintData, whose merged declarations have neither a destructor nor the motors
// Sharedaa2770: from hkpSingleShapeContainer_b36f10.h, labelled there
// unk10, motors, unk118, kNumMotors, i: GUESS(low); guess: the three objects are the motors of the constraint
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSingleShapeContainer_b36f10.h"

// The base between this class and hkReferencedObject is left out.
class hkpRagdollConstraintData_b65010 : public hkReferencedObjectInlineView
{
public:
    static constexpr int kNumMotors = 3;

    ~hkpRagdollConstraintData_b65010() override;  // compared: 0xb65010

    std::uint64_t unk10[30];           // 010
    Sharedaa2770* motors[kNumMotors];  // 100
    std::uint64_t unk118[13];          // 118
};
static_assert(offsetof(hkpRagdollConstraintData_b65010, motors) == 0x100, "motors offset");
static_assert(sizeof(hkpRagdollConstraintData_b65010) == 0x180, "the size of the merged hkpRagdollConstraintData");
