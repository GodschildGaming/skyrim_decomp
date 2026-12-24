// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15566f0, State_15566f0, primary, unknown, secondary, tertiary, g_primary_15566f0, g_secondary_15566f0, g_tertiary_15566f0, g_active_15566f0, Release_15566f0: GUESS(low)
#pragma once

struct State_15566f0 {
    const void* primary;
    void* unknown;
    const void* secondary;
    const void* tertiary;
};

extern "C" {
extern const void* const g_primary_15566f0[];
extern const void* const g_secondary_15566f0[];
extern const void* const g_tertiary_15566f0[];
extern State_15566f0* g_active_15566f0;
void Release_15566f0(State_15566f0* state);
}

void Function15566f0(State_15566f0* state);
