// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function586210, State586210, reserved, status, unknown, index, g_index586210, Notify586210: GUESS(low)
#pragma once

#include <memory>

struct State586210 {
    char reserved[0x18];
    int status;
    char unknown[0x1c];
    int index;
};

extern "C" {
    extern long long g_index586210;
}
void Notify586210(long long);

void Function586210(std::shared_ptr<State586210> entry);
