// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ff260 Function12ff260
// Adapted bodies: none.
#include "FreeFunction_12ff260.h"
#include <intrin.h>

static inline void Activate12ff260(Gate12ff260* gate)
{
// Only the first caller starts the gate.
    if (!_InterlockedExchange8(&gate->active, 1))
        gate->table->start(gate);
}

// Activate both gates once and advance to phase five.
void Function12ff260(State12ff260* state)
{
    if (!Check12ff260(g_id_12ff260, 1)) {
        if (Enabled12ff260() && Level12ff260(g_id_12ff260) <= 1)
            Begin12ff260(1, g_label_12ff260);
        if (Select12ff260(1, g_id_12ff260))
            End12ff260(1, g_label_12ff260);
    }
    Activate12ff260(&state->first);
    Activate12ff260(&state->second);
    state->phase = 5;
    Finish12ff260(state);
}
