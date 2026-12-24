// Source exposure: mixed (binary-analysis of the pinned image listing; a function name from the CrashLogger PDB; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x19b070 SynchronizedPriorityQueue_19b070::~SynchronizedPriorityQueue_19b070
// CI hash: 0x19b070 ??1SynchronizedPriorityQueue_19b070@@UEAA@XZ
// 0x19bbb0 SynchronizedPriorityQueue_19b070 (scalar deleting destructor)
// CI hash: 0x19bbb0 ??_GSynchronizedPriorityQueue_19b070@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "SynchronizedPriorityQueue_19b070.h"

// Deletes every queued item; the array member then frees the storage that held them.
SynchronizedPriorityQueue_19b070::~SynchronizedPriorityQueue_19b070()
{
    for (std::uint32_t i = 0; i < count; ++i) {
        delete items.data[i];
    }
}
