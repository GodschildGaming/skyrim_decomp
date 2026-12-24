// Source exposure: mixed (binary-analysis of the pinned image listing; declarations through bscore/AutoMemContext.h, which names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x198bd0 QueuedCharacter_198bd0::Run
// CI hash: 0x198bd0 ?Run@QueuedCharacter_198bd0@@QEAAXXZ
// Adapted bodies: none.
#include "QueuedCharacter_198bd0.h"

// Loads once, with allocations charged to the context the task was queued with.
void QueuedCharacter_198bd0::Run()
{
    AutoMemContext scope(context);
    if (!loaded) {
        Load();
    }
}
