// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_1272550, unknown, active, g_condition_1272550, g_message_1272550, g_file_1272550, Report_1272550, Function1272550, state: GUESS(low)
#pragma once

#include <intrin.h>

struct State_1272550 {
    char unknown[8];
    bool active;
};

extern "C" {
    extern const char g_condition_1272550[];
    extern const char g_message_1272550[];
    extern const char g_file_1272550[];
    bool Report_1272550(const char*, const char*, const char*, int);
}

void Function1272550(State_1272550* state);
