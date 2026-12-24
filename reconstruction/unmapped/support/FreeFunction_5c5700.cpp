// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5c5700 Function5c5700
// Adapted bodies: none.
#include "FreeFunction_5c5700.h"

// Refresh the state and apply a clamped inverse value to the current target.
void Function5c5700(State_5c5700* state)
{
    auto actor = state->source ? resolve_5c5700(state->source) : nullptr;
    refresh_5c5700(state);
    if (actor && actor->table->getTarget(actor)) {
        auto& values = actor->values;
        float scaled = values.table->read(&values, state->index) * scale_5c5700;
        const float inverse = limit_5c5700 - scaled;
        float positive = 0.0f;
        if (inverse > positive)
            positive = inverse;
        float clamped = limit_5c5700;
        if (positive < clamped)
            clamped = positive;
        apply_5c5700(actor->table->getTarget(actor), clamped);
    }
}
