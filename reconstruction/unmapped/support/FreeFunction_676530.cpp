// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x676530 Function676530
// Adapted bodies: none.
#include "FreeFunction_676530.h"

// Check actor eligibility, process the actor and any linked ash-pile reference when not skipped, then finalize.
void Function676530(RefObject_676530* actor)
{
    if (!actor->VFunc99(0u) || actor->field264 == 0u || TestBit_676530(actor->flags, 11u)) {
        return;
    }

    if (!HasExtraFlag_676530(&actor->extraData) && !CheckRef_676530(actor)) {
        ProcessRef_676530(actor);
        RefHandle_676530 handle;
        const RefSmartPtr_676530 ashPile(*GetAshPileRef_676530(&actor->extraData, &handle));
        if (ashPile) {
            ProcessRef_676530(ashPile.get());
        }
    }

    Finalize_676530(actor);
}
