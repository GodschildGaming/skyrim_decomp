// 0x6ebe40 Function6ebe40
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_6ebe40.h"

// Updates state to match actor's current target when changed, refreshes actor and state hooks, and returns true if an update occurred or false if already matching.
// NOTE: original function does not check state or actor for null.
bool Function6ebe40(State_6ebe40* state, Actor_6ebe40* actor)
{
    Target_6ebe40* target = GetTarget_6ebe40(actor);
    if (target != state->current20) {
        void* evalResult = nullptr;
        if (target != nullptr) {
            evalResult = EvalTarget_6ebe40(target, actor);
        }
        UpdateSlot_6ebe40(&state->slot18, target, evalResult, actor);
        TouchActor_6ebe40(actor->sub70);
        ResetState_6ebe40(state, 0u);
        RefreshState_6ebe40(state);
        if (!IsReady_6ebe40(actor)) {
            NotifyA_6ebe40(actor);
        }
        if (state->current20 != nullptr) {
            NotifyB_6ebe40(actor);
        }
        if (actor->sub160 != nullptr) {
            ApplySub_6ebe40(actor->sub160, target);
        }
        ResetState_6ebe40(state, 0u);
        return true;
    }
    return false;
}
