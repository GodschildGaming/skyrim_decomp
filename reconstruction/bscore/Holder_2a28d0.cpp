// Source exposure: mixed (binary-analysis of the pinned image listing; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a28d0 Holder_2a28d0::Lock
// CI hash: 0x2a28d0 ?Lock@Holder_2a28d0@@QEAAPEAXAEAVBSReadLockGuard@@@Z
// Adapted bodies: none.
#include "Holder_2a28d0.h"

// Takes the read lock into the caller's guard and hands back the protected data.
void* Holder_2a28d0::Lock(BSReadLockGuard& a_guard)
{
    BSReadLockGuard guard(lock);
    a_guard = static_cast<BSReadLockGuard&&>(guard);
    return &data;
}
