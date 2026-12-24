// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1396630, State_1396630, active, Owner_1396630, state, unknown0: GUESS(low)
#pragma once

#include <atomic>
#include <memory>

struct State_1396630 {
    unsigned char unknown0[0x48];
    std::atomic<bool> active;
};

struct Owner_1396630 {
    unsigned char unknown0[0x20];
    std::shared_ptr<State_1396630> state;
};

bool Function1396630(Owner_1396630* owner);
