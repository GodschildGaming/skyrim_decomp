// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member offsets agree with the merged NavMeshSearchMultipleGoals_4f0b60.h.
// SPDX-License-Identifier: CC0-1.0
// 0x4f0b00 NavMeshSearchMultipleGoals_4f0b00::NavMeshSearchMultipleGoals_4f0b00
// CI hash: 0x4f0b00 ??0NavMeshSearchMultipleGoals_4f0b00@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshSearchMultipleGoals_4f0b00.h"

// Starts a search with an empty array and the value at 0x1d0 set to minus one.
NavMeshSearchMultipleGoals_4f0b00::NavMeshSearchMultipleGoals_4f0b00() :
    BSNavmeshSearch_4f0b00(),
    goals(),
    unk1D0(-1)
{
}
