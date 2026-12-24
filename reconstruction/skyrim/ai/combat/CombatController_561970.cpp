// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x561970 CombatController::RemoveTargetSelector
// 0x562db0 CombatController::ForceUpdateAreas
// 0x563770 CombatController::ReleaseCachedActors
// 0x563dc0 CombatController::UpdateAreas
// CI hash: 0x561970 ?RemoveTargetSelector@CombatController@@QEAAXPEAVCombatTargetSelector@@@Z
// CI hash: 0x562db0 ?ForceUpdateAreas@CombatController@@QEAAXXZ
// CI hash: 0x563770 ?ReleaseCachedActors@CombatController@@QEAAXXZ
// CI hash: 0x563dc0 ?UpdateAreas@CombatController@@QEAAXXZ
// Adapted bodies: none
#include "CombatController_561970.h"

// Takes the selector out of the list and forgets it as the previous selector.
void CombatController::RemoveTargetSelector(CombatTargetSelector* a_selector)
{
    const std::uint32_t index = targetSelectors.Find(a_selector);
    if (index != kNotFound) {
        targetSelectors.Erase(index);
    }
    if (a_selector == previousTargetSelector) {
        previousTargetSelector = nullptr;
    }
}

// Expires every area timer so each valid area updates, then picks the current area.
void CombatController::ForceUpdateAreas()
{
    for (std::uint32_t i = 0; i < areas.size._size; ++i) {
        areas.data[i]->Expire();
        areas.data[i]->UpdateIfExpired();
    }
    SelectCurrentArea();
}

// Releases the cached attacker and target once nothing holds the controller's handles.
void CombatController::ReleaseCachedActors()
{
    if (--handleCount == 0) {
        cachedAttacker = nullptr;
        cachedTarget = nullptr;
    }
}

// Updates the areas whose timers have elapsed, then picks the current area.
void CombatController::UpdateAreas()
{
    for (std::uint32_t i = 0; i < areas.size._size; ++i) {
        areas.data[i]->UpdateIfExpired();
    }
    SelectCurrentArea();
}
