// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc57600 Containerc57600::GetCountc57600
// CI hash: 0xc57600 ?GetCountc57600@Containerc57600@@QEAAHXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Containerc57600.h"

// Returns the number of children, counting them once.
std::int32_t Containerc57600::GetCountc57600()
{
    if (count < 0) {
        count = Countc57600();
    }
    return count;
}
