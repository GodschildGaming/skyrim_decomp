// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x7a9150 MovementPlannerAgentWarp::~MovementPlannerAgentWarp
// CI hash: 0x7a9150 ??1MovementPlannerAgentWarp@@UEAA@XZ
// Adapted bodies: none.
#include "MovementPlannerAgentWarp_7a9150.h"

// Unregisters from the warp registry; the members and the bases are destroyed after that.
MovementPlannerAgentWarp::~MovementPlannerAgentWarp()
{
    if (handlerA8) {
        handlerA8->Unregister(&g_warpRegistry);
        handlerA8 = nullptr;
    }
}
