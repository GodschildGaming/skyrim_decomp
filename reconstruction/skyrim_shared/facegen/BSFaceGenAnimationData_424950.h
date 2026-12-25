// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData_424950: STANDIN GUESS(low); BSFaceGenAnimationData with the member function compared here
// SetMood, Function4246c0, a_values, a_mood, a_value, unk000, unk21A, unk21B, unk21D, unk21F: GUESS(low)
// exprOverride: CRASHLOGGER_PDB(59818@2026.10.24)
// ExpressionValues424950, values, kDialogueCount, kMoodCount, kCombatCount, kFirstMood, kFirstCombat: GUESS(low) STANDIN; the groups follow the order of the expressions in the community headers
#pragma once

#include <cstddef>
#include <cstdint>

// The strength of each facial expression, in three groups.
struct ExpressionValues424950
{
    static constexpr std::uint32_t kDialogueCount = 7;
    static constexpr std::uint32_t kMoodCount = 8;
    static constexpr std::uint32_t kCombatCount = 2;
    static constexpr std::uint32_t kFirstMood = kDialogueCount;
    static constexpr std::uint32_t kFirstCombat = kDialogueCount + kMoodCount;

    float values[kFirstCombat + kCombatCount];  // 00
};
static_assert(sizeof(ExpressionValues424950) == 0x44, "ExpressionValues424950 size");

// The BSFaceGenAnimationData in BSFaceGenAnimationData_423ae0.h does not have these flags.
class BSFaceGenAnimationData_424950
{
public:
    void Function4246c0(const float* a_values);  // callee at 0x4246c0

    void SetMood(std::uint32_t a_mood, float a_value);  // compared: 0x424950

private:
    std::uint16_t unk000[269];   // 000
    bool          unk21A;        // 21A
    std::uint8_t  unk21B[2];     // 21B
    bool          unk21D;        // 21D
    bool          exprOverride;  // 21E
    std::uint8_t  unk21F;        // 21F
};
