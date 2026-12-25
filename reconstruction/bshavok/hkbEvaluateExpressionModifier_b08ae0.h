// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbExpressionDataArray, hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, assignmentEventId, unk0C, expressionsData, CompiledExpressions, CollectEventIds, unk10, expressions, compiledExpressions: GUESS(low); offsets and sizes are from the listing
// hkbExpressionData: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbEvaluateExpressionModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMapStorage_b08ae0.h"

struct hkbExpressionData
{
    std::uint8_t unk00[0x8];         // 00
    std::int32_t assignmentEventId;  // 08
    std::uint8_t unk0C[0xC];         // 0C
};

class hkbExpressionDataArray : public hkReferencedObject
{
public:
    hkArray<hkbExpressionData> expressionsData;  // 10
};

class CompiledExpressions
{
public:
    void CollectEventIds(hkPointerMapStorage& a_eventIds) const;  // callee at 0xb210e0
};

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    virtual void CollectEventIds(hkPointerMapStorage& a_eventIds) const;

    std::uint8_t                  unk10[0x40];          // 10
    const hkbExpressionDataArray* expressions;          // 50
    const CompiledExpressions*    compiledExpressions;  // 58
};
