// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin 0x511630 (unmapped/support/FreeFunction_511630), whose manager type and global are used.
// SPDX-License-Identifier: CC0-1.0
// 0x5115e0 Function5115e0
// CI hash: 0x5115e0 ?Function5115e0@@YAXE@Z
// Adapted bodies: the compared body, from its twin 0x511630 (unmapped/support/FreeFunction_511630)
#include "FreeFunction_5115e0.h"

// guess: prepares the manager and then runs the distant water update over its table with the given flag.
void Function5115e0(std::uint8_t a_add)
{
    std::uint8_t add = a_add;
    g_mgr_511630->Notify(true);
    std::uint8_t* visitor = &add;
    AddOrRemoveLODWater(&g_mgr_511630->sub110, &visitor);
}
