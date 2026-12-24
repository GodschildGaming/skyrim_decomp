// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1353a50 Function1353a50
// Adapted bodies: none.
#include "FreeFunction_1353a50.h"

// Allocate and initialize the state, then clear both groups of counters and the final value.
extern "C" State_1353a50* Function1353a50()
{
    auto* state = allocate_1353a50(sizeof(State_1353a50));
    std::memset(state, 0, sizeof(*state));
    initialize_1353a50(state);
    std::memset(&state->section, 0, sizeof(state->section));
    setup_1353a50(&state->section);

    state->first[0] = 0;
    state->first[1] = 0;
    state->first[2] = 0;
    state->first[3] = 0;
    state->second[0] = 0;
    state->second[1] = 0;
    state->second[2] = 0;
    state->second[3] = 0;
    state->finalValue = 0;
    return state;
}
