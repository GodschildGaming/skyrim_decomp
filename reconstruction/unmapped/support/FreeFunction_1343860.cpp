// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343860 Function1343860
// Adapted bodies: none.
#include "FreeFunction_1343860.h"

// Create and configure a handle before publishing the ready flag.
std::size_t Function1343860(Window1343860* window, void* context)
{
    auto* owner = window->owner;
    void* handle = nullptr;
    if (auto error = create1343860(owner, context, callback1343860, nullptr, &handle))
        return error;

    window->handle = handle;
    if (!configure1343860(window->handle, nullptr, 0, 0, 0, owner->ops->style1343860(owner), window))
        return failure1343860();

// Publish completion to concurrent readers.
    _InterlockedExchange8(&window->ready, 1);
    return 0;
}
