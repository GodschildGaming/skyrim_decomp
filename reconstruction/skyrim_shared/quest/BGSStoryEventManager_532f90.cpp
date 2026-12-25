// Source exposure: mixed (community headers; CrashLogger types; another repo unit; the pinned image listing).
// Code origin: original constructor from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x532f90 BGSStoryEventManager::BGSStoryEventManager
// CI hash: 0x532f90 ??0BGSStoryEventManager@@QEAA@XZ
// Adapted bodies: none
#include "BGSStoryEventManager_532f90.h"

// Builds the empty event tables and records this object as the one story event manager.
BGSStoryEventManager::BGSStoryEventManager()
{
    RegisterAsCurrent();
}
