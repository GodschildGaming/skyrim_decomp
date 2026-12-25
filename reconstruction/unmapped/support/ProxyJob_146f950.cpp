// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x146f950 ProxyJob_146f950::Slot06
// CI hash: 0x146f950 ?Slot06@ProxyJob_146f950@@UEAA_NXZ
// Adapted bodies: none.
#include "ProxyJob_146f950.h"

// Whether the job is done: once started, when the operation no longer runs; before that, when it was ended early.
bool ProxyJob_146f950::Slot06()
{
    if (flag10) {
        return !proxy.IsRunning12ed8d0();
    }
    return flag11 != 0;
}
