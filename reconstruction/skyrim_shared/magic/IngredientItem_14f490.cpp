// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14f490 IngredientItem_14f490::GetSkillUsageData
// CI hash: 0x14f490 ?GetSkillUsageData@IngredientItem_14f490@@QEAA_NAEAUSkillUsageData@@@Z
// Adapted bodies: none.
#include "IngredientItem_14f490.h"

// The CrashLogger map names this address after a method of another class; here it is named for the table of IngredientItem that holds it.
// Tells which skill the ingredient teaches and how much: its cost times a setting, or times the override when that is set.
bool IngredientItem_14f490::GetSkillUsageData(SkillUsageData& a_data)
{
    if (!GivesNoSkillUse()) {
        a_data.skill = kAlchemy;
        float multiplier = g_override20766f0;
        if (multiplier == kNotSet) {
            multiplier = g_multiplier2076700;
        }
        a_data.magnitude = multiplier * CalculateCost(nullptr);
        return true;
    }
    return false;
}
