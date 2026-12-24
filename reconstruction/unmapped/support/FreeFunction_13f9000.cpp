// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f9000 Function13f9000
// Adapted bodies: none.
#include "FreeFunction_13f9000.h"

// Clear the state, initialize both blocks and reset the remaining links.
void Function13f9000(void*, State13f9000* state)
{
    std::memset(state, 0, sizeof(*state));
    InitPrimary13f9000(state->primary);
    std::memset(&state->secondary, 0, sizeof(state->secondary));
    InitSecondary13f9000(&state->secondary);
    state->slots[0] = nullptr;
    state->slots[1] = nullptr;
    state->slots[2] = nullptr;
    state->slots[3] = nullptr;
    state->links[0] = nullptr;
    state->links[1] = nullptr;
    state->links[2] = nullptr;
    state->links[3] = nullptr;
    state->last = nullptr;
}
