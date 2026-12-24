// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11882a0 Function11882a0
// Adapted bodies: none.
#include "FreeFunction_11882a0.h"

// Apply the default parameters to the mapped slot when updates are enabled.
void Function11882a0(State11882a0* state, int slot, bool alternate)
{
    if (state->active && !state->blocked) {
        auto* receiver = state->receiver;
        float values[4];
        for (unsigned i = 0; i < 4; ++i) {
            values[i] = defaults11882a0[i];
        }
        int index = indices11882a0[static_cast<unsigned>(slot) < 15 ? slot : 0];
        if (alternate) {
            receiver->apply(state->alternate[index], values, -1);
        } else {
            receiver->apply(state->primary[index], values, -1);
        }
    }
}
