// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifier_b09350, hkbEvaluateExpressionModifierInternalState_b09350: EXE_RTTI STANDIN; views of the classes without the suffix
// SetInternalState, ExpressionData_b09350, unk00, unk01, unk10, unk60, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// What the modifier remembers for one expression.
struct ExpressionData_b09350
{
    bool unk00;  // 00
    bool unk01;  // 01
};
static_assert(sizeof(ExpressionData_b09350) == 0x2, "ExpressionData_b09350 size");

// The saved state. The shared hkbEvaluateExpressionModifierInternalState does not declare its array.
class hkbEvaluateExpressionModifierInternalState_b09350
{
public:
    std::uint8_t                   unk00[0x10];  // 00
    hkArray<ExpressionData_b09350> unk10;        // 10
};
static_assert(offsetof(hkbEvaluateExpressionModifierInternalState_b09350, unk10) == 0x10, "saved array offset");

// The shared hkbEvaluateExpressionModifier has an untyped array here and lacks this member function.
class hkbEvaluateExpressionModifier_b09350
{
public:
    void SetInternalState(const hkbEvaluateExpressionModifierInternalState_b09350& a_state);  // compared: 0xb09350

    std::uint8_t                   unk00[0x60];  // 00
    hkArray<ExpressionData_b09350> unk60;        // 60
};
static_assert(offsetof(hkbEvaluateExpressionModifier_b09350, unk60) == 0x60, "hkbEvaluateExpressionModifier_b09350::unk60 offset");
static_assert(sizeof(hkbEvaluateExpressionModifier_b09350) == 0x70, "hkbEvaluateExpressionModifier_b09350 size");
