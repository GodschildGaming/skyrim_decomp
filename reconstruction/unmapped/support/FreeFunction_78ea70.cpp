// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x78ea70 Function78ea70

#include "FreeFunction_78ea70.h"

#include <cmath>

// Recomputes and stores a skill's current level and next-level experience threshold from the player's actor value.
void Function78ea70(SkillHolder78ea70* a_self, std::uint32_t a_skillIndex)
{
    float useMult = 1.0f;
    float useOffset = 0.0f;
    float improveMult = 1.0f;
    float improveOffset = 0.0f;
    QuerySkillCurve78ea70(a_skillIndex + 6u, &useMult, &useOffset, &improveMult, &improveOffset);

    const float level = g_player78ea70->valueOwnerB8.Slot2(a_skillIndex + 6u);
    float       threshold = 0.0f;
    if (level < 100.0f) {
        threshold = std::powf(level, g_skillExp78ea70) * improveMult + improveOffset;
    }

    SkillTable78ea70* const table = a_self->table00;
    const std::size_t       index = a_skillIndex;
    (&table->firstSkill08)[index].level00 = level;
    (&table->firstSkill08)[index].threshold08 = threshold;
}
