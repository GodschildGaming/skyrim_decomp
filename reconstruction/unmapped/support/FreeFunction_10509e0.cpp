// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10509e0 Function10509e0
// Adapted bodies: none.
#include "FreeFunction_10509e0.h"

// Finalize and delete the current thread's resource while holding the pool lock.
void Function10509e0(Pool10509e0* pool)
{
    Guard10509e0 guard(pool);
    if (g_enabled10509e0) {
        auto slot = pool->slots;
        for (int i = 0; i < pool->count; ++i, ++slot) {
            if (GetCurrentThreadId() == slot->thread) {
                Finish10509e0(slot->resource);
                delete slot->resource;
                break;
            }
        }
    }
}
