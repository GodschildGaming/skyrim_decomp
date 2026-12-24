// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118fb60, Params_118fb60, State_118fb60, Samples_118fb60, handle, fields, kind, reserved, index, samples, values, active, params, g_threshold_118fb60: GUESS(low)
#pragma once

#include <cstdint>

struct Params_118fb60 {
    uint64_t handle;
    uint32_t fields[8];
};

struct Samples_118fb60 {
    float values[8];
};

struct State_118fb60 {
    int kind, reserved, index;
    Samples_118fb60 samples;
    bool active;
    Params_118fb60 params;
};

extern const float g_threshold_118fb60;

void Function118fb60(State_118fb60* state, const Params_118fb60* params, const Samples_118fb60* samples);
