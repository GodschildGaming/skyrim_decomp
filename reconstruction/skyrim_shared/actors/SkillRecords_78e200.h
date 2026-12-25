// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SkillRecords_78e200, ResetSkill, Function78ea70, SkillData_78e200, SkillEntry_78e200, data, entries, resetCounts, level, progress, threshold, unk00, a_actorValue, a_index, index, kFirstSkill, kSkillCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// How far one skill has come.
struct SkillEntry_78e200
{
    float level;      // 00
    float progress;   // 04
    float threshold;  // 08
};

constexpr std::uint32_t kFirstSkill = 6;   // the actor value of the first skill
constexpr std::uint32_t kSkillCount = 18;

struct SkillData_78e200
{
    std::uint64_t     unk00;                     // 00
    SkillEntry_78e200 entries[kSkillCount];      // 08
    std::uint32_t     resetCounts[kSkillCount];  // E0
};
static_assert(offsetof(SkillData_78e200, resetCounts) == 0xE0, "SkillData_78e200::resetCounts offset");

// The skills of the player.
class SkillRecords_78e200
{
public:
    void ResetSkill(std::uint32_t a_actorValue);

    void Function78ea70(std::uint32_t a_index);  // callee at 0x78ea70

    SkillData_78e200* data;  // 00
};
