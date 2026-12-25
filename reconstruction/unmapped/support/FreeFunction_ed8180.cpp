// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xed8180 Functioned8180
// Adapted bodies: none.

#include "FreeFunction_ed8180.h"

#include <intrin.h>

// Releases a completed task reference or marks an active task cancelled and optionally waits for completion.
void Functioned8180(TaskHolder_ed8180* a_holder, bool a_wait)
{
// NOTE: original dereferences a_holder without null check.
    TaskItem_ed8180* task = a_holder->task10;
    if (!task) {
        return;
    }

    if (task->state70 == 4u) {
        TaskItem_ed8180* cur = a_holder->task10;
        if (cur) {
            a_holder->task10 = nullptr;
            // Decrement reference count atomically and destroy on last reference.
            if (_InterlockedExchangeAdd(&cur->refCount50, -1) == 1) {
                delete cur;
            }
        }
        return;
    }

    TaskItem_ed8180* cur = a_holder->task10;
    if (GetCurrentThreadId() == cur->ownerThreadId40) {
        return;
    }

    long prevFlags = 0;
    do {
        prevFlags = cur->flags90;
        // Atomically set cancellation bit 0 on the task flags.
    } while (_InterlockedCompareExchange(&cur->flags90, prevFlags | 1, prevFlags) != prevFlags);

    if (a_wait && !cur->waited94) {
        cur->waited94 = true;
        WaitForSingleObject(cur->eventHandle88, 0xFFFFFFFFu);
    }
}
