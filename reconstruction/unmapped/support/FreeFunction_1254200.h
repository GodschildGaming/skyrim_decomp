// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1254200, Callback1254200, Context1254200, Submit1254200, reserved, enabled, active, queue, unknown: GUESS(low)
#pragma once

#include <cstdint>

#include <functional>

using Callback1254200 = std::function<void()>;

struct Context1254200 {
    unsigned char unknown[9];
    bool enabled;
    bool active;
    unsigned char reserved[213];
    void* queue;
};

std::int64_t Submit1254200(void*, void*, Callback1254200);

std::int64_t Function1254200(Context1254200* context, void* item, Callback1254200 callback);
