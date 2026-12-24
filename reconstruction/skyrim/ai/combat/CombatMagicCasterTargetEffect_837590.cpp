// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x837590 CombatMagicCasterTargetEffect::CheckStartCast
// Adapted bodies: none
#include "CombatMagicCasterTargetEffect_837590.h"

// Returns true when the first caster check passes, the second one fails and the target is valid; false otherwise.
bool CombatMagicCasterTargetEffect::CheckStartCast(CombatController* a_combatController)
{
    bool result = false;
    if (Function8339f0(a_combatController) && !Function833bb0(a_combatController) &&
        CheckTargetValid(a_combatController)) {
        result = true;
    }
    return result;
}
