// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xba79b0 Gunba79b0::ReleaseAllba79b0
// CI hash: 0xba79b0 ?ReleaseAllba79b0@Gunba79b0@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Gunba79b0.h"

// Releases every held body.
void Gunba79b0::ReleaseAllba79b0()
{
    while (count) {
        Releaseba79b0(0);
    }
}
