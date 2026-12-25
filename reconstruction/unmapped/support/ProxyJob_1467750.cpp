// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1467750 ProxyJob_1467750::AsyncSlot01
// CI hash: 0x1467750 ?AsyncSlot01@ProxyJob_1467750@@UEAAMXZ
// Adapted bodies: none.
#include "ProxyJob_1467750.h"

// The progress: zero before the start, one when done, otherwise that of the operation.
float ProxyJob_1467750::AsyncSlot01()
{
    if (!flag10) {
        return 0.0f;
    }
    if (Slot06()) {
        return 1.0f;
    }
    // The type of the member is known, so the version of its base is called without a lookup.
    return proxy.AsyncOperationProxy::vfunc_1();
}
