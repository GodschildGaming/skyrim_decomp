// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60ec20 Function60ec20
// Adapted bodies: none.
#include "FreeFunction_60ec20.h"

// Mark the owner busy while stopping an active worker and invoking its completion callback.
void Function60ec20(Owner60ec20* owner, unsigned index)
{
    owner->busy = true;
    if (index < WorkersList60ec20.count && Active60ec20(WorkersList60ec20.entries[index])) {
        auto* worker = WorkersList60ec20.entries[index];
        Reset60ec20(worker, 0, 0);
        Wait60ec20(worker->handle, ~0u, 0);
        if (worker->callback)
            (*worker->callback)(nullptr);
    }
    owner->busy = false;
}
