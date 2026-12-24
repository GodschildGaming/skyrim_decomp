// Source exposure: mixed (the pinned image listing; community headers through bscore/BSSpinLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x797c60 MovementController_797c60::SetEntry
// CI hash: 0x797c60 ?SetEntry@MovementController_797c60@@QEAA_NH@Z
// Adapted bodies: none.
#include "MovementController_797c60.h"

// Gives the table the value kept behind it, under the lock.
bool MovementController_797c60::SetEntry(std::int32_t a_id)
{
    SpinGuard_797c60 guard(stateLock);
    return entries.Set(a_id, &unk170);
}
