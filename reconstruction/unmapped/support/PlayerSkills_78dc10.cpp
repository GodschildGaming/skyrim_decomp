// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in PlayerSkills_78dc10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78dc10 PlayerSkills::GetSkillData
// Adapted bodies: none
// CI hash: 0x78dc10 ?GetSkillData@PlayerSkills@@QEBAXIAEAM00PEAI@Z
#include "PlayerSkills_78dc10.h"

// Copies out one skill's level, experience and threshold, and its legendary count when asked for.
// NOTE: original tests the looked-up record for null, although the lookup never returns null.
void PlayerSkills::GetSkillData(std::uint32_t a_actorValue, float& a_level, float& a_xp, float& a_levelThreshold, std::uint32_t* a_legendaryLevel) const
{
    const std::uint32_t skill = a_actorValue - kOneHanded;
    if (const SkillData* record = FindSkill(skill)) {
        a_level = record->level;
        a_xp = record->xp;
        a_levelThreshold = record->levelThreshold;
    }
    if (a_legendaryLevel) {
        *a_legendaryLevel = data->legendaryLevels[skill];
    }
}
