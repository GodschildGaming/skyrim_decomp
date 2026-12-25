// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xecd2c0 PendingNodes_ecd2c0::~PendingNodes_ecd2c0
// CI hash: 0xecd2c0 ??1PendingNodes_ecd2c0@@QEAA@XZ
// Adapted bodies: none.
#include "PendingNodes_ecd2c0.h"

// Appends the collected chain to the queue after the current one and reports it.
PendingNodes_ecd2c0::~PendingNodes_ecd2c0()
{
    if (count != 0) {
        Functionecde40(&owner->queues[(index + 1) % 8], first, last);
        g_onQueued2079500();
    }
}
