// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkbExpressionCondition_b00f20: EXE_RTTI STANDIN; a view of hkbExpressionCondition
// hkbExpressionCondition_b00f20::sub_140A24F80, hkbCompiledExpressionSet_b00f20, hkbCompiledExpressionSet_b00f20::sub_140A44710: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10, unk18, a_context, a_index, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkbContext;

// A set of compiled expressions; only the evaluation is declared.
class hkbCompiledExpressionSet_b00f20
{
public:
    // Evaluates one expression; returns false when it has no result.
    bool sub_140A44710(const hkbContext& a_context, std::int32_t a_index, float* a_result);  // callee at 0xb206b0
};

// A transition condition written as an expression. The shared hkbExpressionCondition ends before the
// compiled form and does not declare the test.
class hkbExpressionCondition_b00f20
{
public:
    bool sub_140A24F80(const hkbContext& a_context);  // compared: 0xb00f20

    std::uint8_t                     unk00[0x10];  // 00
    char*                            unk10;        // 10
    hkbCompiledExpressionSet_b00f20* unk18;        // 18
};
static_assert(offsetof(hkbExpressionCondition_b00f20, unk18) == 0x18, "hkbExpressionCondition_b00f20::unk18 offset");
