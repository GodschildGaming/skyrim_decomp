// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1254700, Flags_1254700, unknown, enabled, ready, Callback_1254700, Register_1254700, flags, owner, callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <functional>

struct Flags_1254700 {
    unsigned char unknown[9];
    bool enabled;
    bool ready;
};

using Callback_1254700 = std::function<void()>;
std::int64_t Register_1254700(void*, Callback_1254700);

std::int64_t Function1254700(Flags_1254700* flags, void* owner, Callback_1254700 callback);
