// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70680, State_d70680, g_dispatch_d70680, dispatch, owner, active, unknown11, id, slots: GUESS(low)
#pragma once

extern "C" const void* const g_dispatch_d70680[];

struct State_d70680 {
    const void* const* dispatch;
    void* owner;
    bool active;
    unsigned char unknown11[7];
    unsigned id;
    void* slots[5];
};

State_d70680* Functiond70680(State_d70680* state, void* owner, const unsigned* id);
