// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; the function is in slot 0x4 of its virtual table. Partial view without its other bases, because hkbModifier.h and hkpWorld_b5a190.h each declare their own hkReferencedObject
// Activate, hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkbNode declares this virtual slot, which the function fills
// hkbEvaluateExpressionModifier::Slot03: GUESS(low); a virtual slot whose name is unknown
// ExpressionList_b083f0, Expression_b083f0: STANDIN GUESS(low); partial views
// unk00, unk10, unk11, unk13, unk50, i, count, expression: GUESS(low)
// g_timerName19e4578, g_timerEnd19c09c0: GUESS(low); strings in the image, named by address
// hkArray, _data, _size, hkTimerSplitList, hkReferencedObject: from hkArray.h and hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpWorld_b5a190.h"

class hkbContext;

extern const char g_timerName19e4578[];
extern const char g_timerEnd19c09c0[];

struct Expression_b083f0
{
    std::uint8_t unk00[0x11];  // 00
    bool         unk11[2];     // 11
    std::uint8_t unk13[0x5];   // 13
};
static_assert(offsetof(Expression_b083f0, unk11) == 0x11, "Expression_b083f0::unk11 offset");
static_assert(sizeof(Expression_b083f0) == 0x18, "Expression_b083f0 size");

struct ExpressionList_b083f0
{
    std::uint8_t               unk00[0x10];  // 00
    hkArray<Expression_b083f0> unk10;        // 10
};
static_assert(offsetof(ExpressionList_b083f0, unk10) == 0x10, "ExpressionList_b083f0::unk10 offset");

// Evaluates a list of expressions.
class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    virtual void Slot03();                     // slot 0x3
    virtual void Activate(const hkbContext&);  // slot 0x4, compared: 0xb083f0

    std::uint8_t           unk10[0x40];  // 10
    ExpressionList_b083f0* unk50;        // 50
};
static_assert(offsetof(hkbEvaluateExpressionModifier, unk50) == 0x50, "hkbEvaluateExpressionModifier::unk50 offset");
