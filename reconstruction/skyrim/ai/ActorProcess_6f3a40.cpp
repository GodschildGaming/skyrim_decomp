// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f3a40 ActorProcess_6f3a40::IsLastSpokenToArrayEmpty
// CI hash: 0x6f3a40 ?IsLastSpokenToArrayEmpty@ActorProcess_6f3a40@@QEBA_NXZ
// 0x6f3ad0 ActorProcess_6f3a40::ClearLastSpokenToArray
// CI hash: 0x6f3ad0 ?ClearLastSpokenToArray@ActorProcess_6f3a40@@QEAAXXZ
// Adapted bodies: none.
#include "ActorProcess_6f3a40.h"

// Whether the actor has no one on its list of actors last spoken to. An actor without high process data has none.
bool ActorProcess_6f3a40::IsLastSpokenToArrayEmpty() const
{
    bool isEmpty = true;
    if (high) {
        const BSSpinLockGuard guard(high->lastSpokenToLock);
        isEmpty = high->lastSpokenToArray.size == 0;
    }
    return isEmpty;
}

// Empties the list of actors last spoken to.
void ActorProcess_6f3a40::ClearLastSpokenToArray()
{
    if (high) {
        const BSSpinLockGuard guard(high->lastSpokenToLock);
        high->lastSpokenToArray.Clear();
    }
}
