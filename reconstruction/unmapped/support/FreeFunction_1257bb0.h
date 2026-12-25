// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1257bb0, Config1257bb0, unknown, enabled, Callback1257bb0, Dispatcher1257bb0, Reserved1257bb0, Invoke, config, first, second, dispatcher, callback: GUESS(low)
#pragma once

#include <cstddef>
#include <functional>

struct Config1257bb0 {
    char unknown[9];
    bool enabled;
};

using Callback1257bb0 = std::function<void()>;

struct Dispatcher1257bb0 {
    virtual void Reserved1257bb0() = 0;
    virtual std::size_t Invoke(unsigned, unsigned, Callback1257bb0) = 0;
};

std::size_t Function1257bb0(Config1257bb0* config, unsigned first, unsigned second, Dispatcher1257bb0* dispatcher, Callback1257bb0 callback);
