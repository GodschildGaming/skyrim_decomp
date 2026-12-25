// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1254890, Service1254890, Callback1254890, prefix1254890, active1254890, ready1254890, unknown1254890, handler1254890, submit1254890: GUESS(low)
#pragma once

#include <functional>
#include <cstdint>

struct Service1254890 {
    unsigned char prefix1254890[9];
    bool active1254890;
    bool ready1254890;
    unsigned char unknown1254890[213];
    void* handler1254890;
};

using Callback1254890 = std::function<void()>;
std::int64_t submit1254890(void*, void*, Callback1254890);

std::int64_t Function1254890(Service1254890* service, void*, void* request, Callback1254890 callback);
