// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_skill: GUESS(low); parameter names
// PlayerSkills, PlayerSkills::Data, SkillData, xp, levelThreshold, skills, legendaryLevels, level, data, kOneHanded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// PlayerSkills::GetSkillData, FindSkill, kSkillCount, a_actorValue, a_level, a_xp, a_levelThreshold, a_legendaryLevel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The player's skill progress.
class PlayerSkills
{
public:
    // actor values of the skills start here
    static constexpr std::uint32_t kOneHanded = 6;
    static constexpr std::uint32_t kSkillCount = 18;

    struct SkillData
    {
        float level;           // 00
        float xp;              // 04
        float levelThreshold;  // 08
    };

    struct Data
    {
        float         xp;                            // 000
        float         levelThreshold;                // 004
        SkillData     skills[kSkillCount];           // 008
        std::uint32_t legendaryLevels[kSkillCount];  // 0E0
    };

    // The record of the given skill.
    const SkillData* FindSkill(std::uint32_t a_skill) const
    {
        return &data->skills[a_skill];
    }

    void GetSkillData(std::uint32_t a_actorValue, float& a_level, float& a_xp, float& a_levelThreshold, std::uint32_t* a_legendaryLevel) const;  // compared: 0x78dc10

    Data* data;  // 00
};
static_assert(offsetof(PlayerSkills::Data, legendaryLevels) == 0xE0, "legendaryLevels offset");
