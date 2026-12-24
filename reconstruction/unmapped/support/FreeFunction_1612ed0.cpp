// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1612ed0 Function1612ed0
// Adapted bodies: none.
#include "FreeFunction_1612ed0.h"

// Step back one entry or start a transition at the beginning of the sequence.
bool Function1612ed0(Sequence1612ed0* sequence, Transition1612ed0* transition)
{
    const int previous = sequence->index - 1;
    if (previous < 0) {
        const float start = transition->value;
        const float end = -(sequence->index * sequence->step);
        float duration = g_duration1612ed0;
        if (start == end)
            duration = 0.0f;
        transition->value = start == end ? end : start;
        transition->start = start;
        transition->end = end;
        transition->active = 1;
        transition->duration = duration;
        transition->elapsed = 0;
        transition->rate = 0;
        return true;
    }
    if (previous != sequence->index) {
        sequence->index = previous;
        Select1612ed0(sequence, transition, sequence->base + 4 * previous);
    }
    return sequence->index == 0;
}
