// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14256d0 ProxyJob_14256d0::Slot03
// CI hash: 0x14256d0 ?Slot03@ProxyJob_14256d0@@UEAAXXZ
// Adapted bodies: none.
#include "ProxyJob_14256d0.h"

// Takes the result over once the operation no longer runs.
void ProxyJob_14256d0::Slot03()
{
    if (!finished && !proxy.IsRunning12ed8d0()) {
        result = proxy.GetResult12ed840();
        finished = true;
    }
}
