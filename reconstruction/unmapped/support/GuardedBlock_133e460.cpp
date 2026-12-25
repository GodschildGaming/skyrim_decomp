// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133e460 GuardedBlock_133e460::~GuardedBlock_133e460
// CI hash: 0x133e460 ??1GuardedBlock_133e460@@QEAA@XZ
// Adapted bodies: none.
#include "GuardedBlock_133e460.h"

// Gives the block back, then lets go of the lock.
GuardedBlock_133e460::~GuardedBlock_133e460() = default;
