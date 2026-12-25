// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1484d20 TwoPartJob_1484d20::AsyncSlot01
// CI hash: 0x1484d20 ?AsyncSlot01@TwoPartJob_1484d20@@UEAAMXZ
// Adapted bodies: none.
#include "TwoPartJob_1484d20.h"

// The progress: one when done, otherwise the finished part and half of the operation's own progress.
float TwoPartJob_1484d20::AsyncSlot01()
{
    if (Slot06()) {
        return 1.0f;
    }
    // The type of the member is known, so the version of its base is called without a lookup.
    return proxy.AsyncOperationProxy::vfunc_1() * 0.5f + finishedPart;
}
