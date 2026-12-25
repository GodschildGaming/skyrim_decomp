// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, FreeFunction_13abc50.h, NullCheckedLogForwarders.h, ServiceRequest.h, CrashLogger PDB function boundaries, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13aa4f0 LockedProgress_13aa4f0<1>::GetProgress
// CI hash: 0x13aa4f0 ?GetProgress@?$LockedProgress_13aa4f0@$00@@UEAAMXZ
// 0x13af420 LockedProgress_13aa4f0<2>::GetProgress
// CI hash: 0x13af420 ?GetProgress@?$LockedProgress_13aa4f0@$01@@UEAAMXZ
// Adapted bodies: none.
#include "LockedProgress_13aa4f0.h"

// Returns one when the work is done, and otherwise the stored progress, never above 0.99.
template <int Use>
float LockedProgress_13aa4f0<Use>::GetProgress()
{
    ExclusiveLockGuard13abc50 guard(&lock);
    if (IsDone()) {
        return 1.0f;
    }
    const float value = progress;
    if (value > 0.99f) {
        return 0.99f;
    }
    return value;
}

template float LockedProgress_13aa4f0<1>::GetProgress();
template float LockedProgress_13aa4f0<2>::GetProgress();
