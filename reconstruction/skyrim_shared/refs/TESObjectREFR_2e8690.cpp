// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference view comes from the merged TESObjectREFR.h
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8690 TESObjectREFR_2e8690::GetWeightInContainer
// CI hash: 0x2e8690 ?GetWeightInContainer@TESObjectREFR_2e8690@@QEAAMXZ
// Adapted bodies: none
#include "TESObjectREFR_2e8690.h"

// Returns the weight of what the reference holds; for an actor other than the player, at most its carry weight.
float TESObjectREFR_2e8690::GetWeightInContainer()
{
    float weight = 0.0f;
    if (GetBaseContainer()) {
        InventoryChanges_2e8690* changes = static_cast<const ExtraDataList_2e8690&>(extraList).GetInventoryChanges();
        if (changes) {
            weight = changes->GetInventoryWeight();
        } else {
            weight = static_cast<TESContainer_2e8690*>(GetBaseContainer())->GetItemWeight();
        }
    }
    if (!IsPlayer()) {
        Actor_2e8690* actor = AsActor();
        if (actor) {
            const float carryWeight = actor->GetTotalCarryWeight_1405E1860();
            return carryWeight < weight ? carryWeight : weight;
        }
    }
    return weight;
}
