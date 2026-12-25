// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb13830 hkbModifierList::Modify
// CI hash: 0xb13830 ?Modify@hkbModifierList@@UEAAXAEBVhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none.
#include "hkbModifierList_b13830.h"

// Only one kind of modifier runs here.
void hkbModifierList::Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    const int numModifiers = modifiers._size;
    for (int i = 0; i < numModifiers; i++) {
        if (modifiers._data[i]->enable && modifiers._data[i]->GetClassType() == GetEvaluateHandleModifierClass()) {
            hkbModifier**     modifier = &modifiers._data[i];
            hkbBehaviorGraph* graph = a_context.character->behaviorGraph;
            graph->Functionace3b0(*modifier)->Modify(a_context, a_output);
        }
    }
}
