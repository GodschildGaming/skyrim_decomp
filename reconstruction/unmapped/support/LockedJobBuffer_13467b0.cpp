// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Owner1386b48.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13467b0 LockedJobBuffer_13467b0::~LockedJobBuffer_13467b0
// CI hash: 0x13467b0 ??1LockedJobBuffer_13467b0@@QEAA@XZ
// Adapted bodies: none.
#include "LockedJobBuffer_13467b0.h"

// Lets go of the lock, then of the two lists.
LockedJobBuffer_13467b0::~LockedJobBuffer_13467b0() = default;
