// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15df900 Function15df900
// Adapted bodies: none.
#include "FreeFunction_15df900.h"

// Deactivate the selected item and initialize its transition to full strength once.
void Function15df900(State_15df900* state)
{
    if (state->phase != 0)
        return;

    auto* selection = state->selection;
    selection->items[selection->index]->active = false;
    state->phase = 1;
    auto* transition = state->transition;
    float value = transition->start;
    float start = 1.0f;
    float duration = 0.15f;
    if (value == start)
        duration = 0.0f;
    else
        start = value;

    transition->start = start;
    transition->current = value;
    transition->goal = 1.0f;
    transition->mode = 5;
    transition->duration = duration;
    transition->elapsed = 0.0f;
    transition->delay = 0.0f;
}
