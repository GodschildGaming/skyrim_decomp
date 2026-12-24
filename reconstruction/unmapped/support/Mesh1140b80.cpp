// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1140b80 Mesh1140b80::CountParts1140b80
// CI hash: 0x1140b80 ?CountParts1140b80@Mesh1140b80@@QEBAHXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Mesh1140b80.h"

// Returns the number of parts.
std::int32_t Mesh1140b80::CountParts1140b80() const
{
    std::int32_t last = -1;
    for (const Triangle1140b80* triangle = first; triangle; triangle = triangle->next) {
        if (triangle->part > last) {
            last = triangle->part;
        }
    }
    return last + 1;
}
