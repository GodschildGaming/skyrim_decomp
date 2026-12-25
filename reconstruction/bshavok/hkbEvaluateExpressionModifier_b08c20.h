// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbExpressionDataArray, hkbEvaluateExpressionModifierInternalState, hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, raisedEvent, wasTrueInPreviousFrame, unk13, expressionsData, internalExpressionsData, SetInternalState, unk10, expressions, unk58, unk68: GUESS(low); offsets and sizes are from the listing
// hkbExpressionData, InternalExpressionData: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbEvaluateExpressionModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkbExpressionData
{
    std::uint8_t unk00[0x11];             // 00
    hkBool       raisedEvent;             // 11
    hkBool       wasTrueInPreviousFrame;  // 12
    std::uint8_t unk13[0x5];              // 13
};

class hkbExpressionDataArray : public hkReferencedObject
{
public:
    hkArray<hkbExpressionData> expressionsData;  // 10
};

struct InternalExpressionData
{
    hkBool raisedEvent;             // 00
    hkBool wasTrueInPreviousFrame;  // 01
};

class hkbEvaluateExpressionModifierInternalState : public hkReferencedObject
{
public:
    hkArray<InternalExpressionData> internalExpressionsData;  // 10
};

class hkbContext;

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    virtual void SetInternalState(const hkbContext& a_context, const hkbEvaluateExpressionModifierInternalState& a_state);

    std::uint8_t            unk10[0x40];  // 10
    hkbExpressionDataArray* expressions;  // 50
    std::uint8_t            unk58[0x10];  // 58
    std::int32_t            unk68;        // 68
};
