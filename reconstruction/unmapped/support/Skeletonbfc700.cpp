// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xbfc700 Skeletonbfc700::GetPairbfc700
// CI hash: 0xbfc700 ?GetPairbfc700@Skeletonbfc700@@QEBAFF@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Skeletonbfc700.h"

// Returns the mirrored bone, or -1 for an invalid one.
std::int16_t Skeletonbfc700::GetPairbfc700(std::int16_t a_bone) const
{
    if (a_bone < 0) {
        return -1;
    }
    return pairs[a_bone];
}
