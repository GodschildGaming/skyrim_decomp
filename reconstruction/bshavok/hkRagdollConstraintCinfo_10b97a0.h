// Source exposure: mixed (the pinned image listing; class names from the image's run-time type information; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRagdollConstraintCinfo_10b97a0: STANDIN EXE_RTTI; the merged hkRagdollConstraintCinfo plus the member function compared here; the owner is a guess from the neighbouring functions
// hkpRagdollConstraintData_10b97a0: STANDIN EXE_RTTI; the merged class plus the callee
// hkRagdollConstraintCinfo_10b97a0::Function10b97a0, hkpRagdollConstraintData_10b97a0::Functionb656a0, a_value: GUESS(low)
#pragma once

#include "hkRagdollConstraintCinfo_10b95d0.h"

// The merged class lacks this setter; reconstruction/skyrim/ai/Ownerb656a0.cpp compares it under a placeholder owner.
class hkpRagdollConstraintData_10b97a0 : public hkpRagdollConstraintData
{
public:
    void Functionb656a0(float a_value);  // callee at 0xb656a0, declared only
};

struct hkRagdollConstraintCinfo_10b97a0 : public hkRagdollConstraintCinfo
{
public:
    void Function10b97a0(float a_value);
};
