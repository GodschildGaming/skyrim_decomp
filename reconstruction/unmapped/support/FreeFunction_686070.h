// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function686070, State686070, prefix, active, unknown, value, g_selected686070, g_state686070, g_threshold686070: GUESS(low)
#pragma once

#include <cstddef>

struct State686070 {
    unsigned char prefix[0x8D0];
    unsigned active;
    unsigned char unknown[8];
    float value;
};

extern "C" {
    extern const void* g_selected686070;
    extern const State686070* g_state686070;
    extern const float g_threshold686070;
}

bool Function686070(const void* object);
