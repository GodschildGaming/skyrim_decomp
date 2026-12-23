// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1180990 Function1180990
// Adapted bodies: none.
#include "FreeFunction_1180990.h"

// Replace the entry and release any previously owned storage.
Handle1180990* Function1180990(Handle1180990* handle, Entry1180990* replacement)
{
    Entry1180990* old = handle->entry;
    if (old != replacement) {
        if (old && handle->owned) {
            handle->owned = false;
            auto* shared = reinterpret_cast<Shared1180990*>(old->tagged & ~std::uintptr_t{3});
// Release shared storage only on the last reference.
            if (_InterlockedExchangeAdd(&shared->refs, -1) == 1) {
                g_heap1180990->ops->release(g_heap1180990, shared);
            }
            g_heap1180990->ops->release(g_heap1180990, old);
        }
        handle->entry = replacement;
    }
    handle->owned = replacement != nullptr;
    return handle;
}
