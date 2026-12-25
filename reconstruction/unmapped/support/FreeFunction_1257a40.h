// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Options_1257a40, unknown, enabled, Handler_1257a40, reserved, invoke, Function1257a40, options, handler, first, second, callback: GUESS(low)
#pragma once

#include <functional>

struct Options_1257a40 {
    char unknown[9];
    bool enabled;
};

struct Handler_1257a40 {
    void (*reserved[3])();
    long long (*invoke)(Handler_1257a40**, void*, void*, std::function<void()>);
};

long long Function1257a40(Options_1257a40* options, Handler_1257a40** handler, void* first, void* second, std::function<void()> callback);
