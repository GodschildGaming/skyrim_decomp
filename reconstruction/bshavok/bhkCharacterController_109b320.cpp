// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x109b320 bhkCharacterController::Unk_09
// Adapted bodies: none
#include "bhkCharacterController_109b320.h"

// Writes the rigid body's collision filter info while holding a write lock on its world.
void bhkCharacterController::Unk_09(FilterWord filterInfo)
{
    WorldLockGuard guard(GetBody()->world, 1);
    GetBody()->SetCollisionFilterInfo(filterInfo.value);
}
