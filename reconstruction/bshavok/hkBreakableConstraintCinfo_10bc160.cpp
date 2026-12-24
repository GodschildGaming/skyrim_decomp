// Source exposure: mixed (the pinned image listing; class names from the image's run-time type information; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bc160 hkBreakableConstraintCinfo_10bc160::Function10bc160
// CI hash: 0x10bc160 ?Function10bc160@hkBreakableConstraintCinfo_10bc160@@QEAAXPEAVhkpConstraintData@@@Z
// Adapted bodies: the compared body, from its twin 0x10902b0 (reconstruction/skyrim/ai/Owner10902b0.cpp)
#include "hkBreakableConstraintCinfo_10bc160.h"

// Hands the constraint on to the created breakable constraint data, when there is one.
void hkBreakableConstraintCinfo_10bc160::Function10bc160(hkpConstraintData* a_constraint)
{
    auto* data = static_cast<ahkpBreakableConstraintData_10bc160*>(createdData);
    if (data) {
        data->Function10bbd70(a_constraint);
    }
}
