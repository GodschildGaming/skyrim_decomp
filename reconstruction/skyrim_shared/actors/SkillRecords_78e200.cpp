// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x78e200 SkillRecords_78e200::ResetSkill
// CI hash: 0x78e200 ?ResetSkill@SkillRecords_78e200@@QEAAXI@Z
// Adapted bodies: none.
#include "SkillRecords_78e200.h"

// Clears the progress of the skill with the given actor value, sets it up again and counts the reset.
void SkillRecords_78e200::ResetSkill(std::uint32_t a_actorValue)
{
    const std::uint32_t index = a_actorValue - kFirstSkill;
    std::memset(&data->entries[index], 0, sizeof(SkillEntry_78e200));
    Function78ea70(index);
    ++data->resetCounts[index];
}
