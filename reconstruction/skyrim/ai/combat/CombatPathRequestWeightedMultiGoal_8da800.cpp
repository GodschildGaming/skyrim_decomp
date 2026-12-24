// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8da800 CombatPathRequestWeightedMultiGoal::Slot08
// CI hash: 0x8da800 ?Slot08@CombatPathRequestWeightedMultiGoal@@QEAAXPEAVCombatPath@@@Z
// Adapted bodies: none.
#include "CombatPathRequestWeightedMultiGoal_8da800.h"

// Copies the path's weights onto the request's goals.
void CombatPathRequestWeightedMultiGoal::Slot08(CombatPath*)
{
    CombatPathingRequestMultiGoal* request = pathingRequest.ptr;
    for (std::uint32_t i = 0; i < weights.size; ++i) {
        static_cast<CombatPathingLocationWeightedGoal*>(request->goals.data)[i].fWeight = static_cast<float*>(weights.data)[i];
    }
}
