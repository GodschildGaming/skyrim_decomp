// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1465ef0 ProxyJob_1465ef0::Slot06
// CI hash: 0x1465ef0 ?Slot06@ProxyJob_1465ef0@@UEAA_NXZ
// Adapted bodies: none.
#include "ProxyJob_1465ef0.h"

// Whether the job is done: it was ended early, or it was started and the operation no longer runs.
bool ProxyJob_1465ef0::Slot06()
{
    return flag11 || (flag10 && !proxy.IsRunning12ed8d0());
}
