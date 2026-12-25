// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd084d0 Functiond084d0
// Adapted bodies: none.
#include "FreeFunction_d084d0.h"

// Resolve a pending handle and return a retained reference on success.
Objectd084d0* Functiond084d0(Handled084d0* handle)
{
    if (handle->state == 1) {
        handle->object->Retaind084d0();
        return handle->object;
    }
    if (handle->state == 4)
        return nullptr;

    auto* pending = handle->pending;
    Waitd084d0(&pending->event, ~0u);
    if (pending->result.load(std::memory_order_relaxed)) {
        pending->result.load(std::memory_order_relaxed)->Retaind084d0();
    }
    auto* result = pending->result.load(std::memory_order_relaxed);
    if (result) {
        handle->state = 1;
        handle->object = result;
        result->Retaind084d0();
        Released084d0(pending);
        return result;
    }
    handle->state = 4;
    return nullptr;
}
