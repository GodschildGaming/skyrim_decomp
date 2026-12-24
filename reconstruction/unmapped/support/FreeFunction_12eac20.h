// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12eac20, Callback_12eac20, Service_12eac20, reserved_12eac20, invoke_12eac20: GUESS(low)
#pragma once

#include <functional>

using Callback_12eac20 = std::function<void()>;

struct Service_12eac20 {
    virtual void reserved_12eac20() = 0;
    virtual void* invoke_12eac20(void*, void*, Callback_12eac20) = 0;
};

void* Function12eac20(Service_12eac20* service, Callback_12eac20 callback);
