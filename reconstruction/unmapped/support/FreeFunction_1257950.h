// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1257950, Options1257950, Callback1257950, enabled, reserved, Submit1257950: GUESS(low)
#pragma once

#include <functional>

using Callback1257950 = std::function<void()>;
struct Options1257950 {
    unsigned char reserved[9];
    bool enabled;
};

long long Submit1257950(void*, void*, Callback1257950);

long long Function1257950(const Options1257950* options, void* owner, void* data, Callback1257950 callback);
