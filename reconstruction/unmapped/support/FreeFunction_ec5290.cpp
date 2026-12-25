// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec5290 Functionec5290
// Adapted bodies: none.
#include "FreeFunction_ec5290.h"

// Wake active workers for shutdown, wait for completion and close the handles.
void Functionec5290(Workersec5290* group)
{
    group->stopping = true;
    if (group->active) {
        for (unsigned i = 0; i < group->count; ++i)
            Signalec5290(group->semaphore, 1, nullptr);
        Waitec5290(group->count, group->workers, 1, ~0u);
    }
    for (unsigned i = 0; i < group->count; ++i)
        Closeec5290(group->workers[i]);
    Closeec5290(group->handle);
}
