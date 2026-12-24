// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8366c0 CombatMagicCasterCloak::CheckStopCast
// Adapted bodies: none
#include "CombatMagicCasterCloak_8366c0.h"

// Returns true when the cloak radius (a base plus a per-magnitude share of the effect's magnitude) is not at least
// the inventory's minimum effective distance; false otherwise.
bool CombatMagicCasterCloak::CheckStopCast(CombatController* a_combatController)
{
    bool result = false;
    const Effect* const magicEffect = inventoryItem->effect;
    // The per-magnitude global is read before the magnitude call, the base after it.
    const float perMagnitude = g_cloakRadiusPerMagnitude20a87b0;
    const float scaled = magicEffect->GetMagnitude() * perMagnitude;
    const float cloakRadius = g_cloakRadiusBase20a2e60 + scaled;
    if (!(cloakRadius >= a_combatController->inventory->minimumEffectiveDistance)) {
        result = true;
    }
    return result;
}
