// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x762a20 Function762a20
// Adapted bodies: none.
#include "FreeFunction_762a20.h"

// Clear the pending state and mark processing active when the manager is ready.
void Function762a20()
{
    pending_762a20 = 0;
    if (Ready_762a20(manager_762a20)) {
        Handle_762a20 handle{};
        if (Acquire_762a20(manager_762a20, &handle)) {
            Prepare_762a20(manager_762a20);
            Apply_762a20(handle.object_762a20, 0, true);
        }
        active_762a20 = true;
    }
}
