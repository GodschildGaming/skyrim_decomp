// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1253c40, Callback1253c40, Owner1253c40, Register1253c40, unknown, enabled, reserved, target: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

using Callback1253c40 = std::function<void()>;

struct Owner1253c40 {
    unsigned char unknown[9];
    bool enabled;
    unsigned char reserved[46];
    void* target;
};

std::intptr_t Register1253c40(void*, unsigned char, Callback1253c40);

std::intptr_t Function1253c40(Owner1253c40* owner, unsigned char key, Callback1253c40 callback);
