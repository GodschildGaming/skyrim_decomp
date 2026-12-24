// Source exposure: mixed (the pinned image listing; class names from the image's run-time type information; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo_10bc160: STANDIN EXE_RTTI; the merged hkBreakableConstraintCinfo plus the member function compared here; the owner is a guess from the neighbouring functions
// ahkpBreakableConstraintData_10bc160: STANDIN EXE_RTTI; the merged class plus the callee
// hkBreakableConstraintCinfo_10bc160::Function10bc160, ahkpBreakableConstraintData_10bc160::Function10bbd70, a_constraint: GUESS(low)
#pragma once

#include "hkBreakableConstraintCinfo_10bc090.h"

// The merged class lacks this callee.
class ahkpBreakableConstraintData_10bc160 : public ahkpBreakableConstraintData
{
public:
    void Function10bbd70(hkpConstraintData* a_constraint);  // callee at 0x10bbd70, declared only
};

struct hkBreakableConstraintCinfo_10bc160 : public hkBreakableConstraintCinfo
{
public:
    void Function10bc160(hkpConstraintData* a_constraint);
};
