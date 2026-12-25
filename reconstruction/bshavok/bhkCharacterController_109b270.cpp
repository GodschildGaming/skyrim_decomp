// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x109b270 bhkCharacterController::GetCollisionFilterInfo
// Adapted bodies: none
#include "bhkCharacterController_109b270.h"

// Reads the rigid body's collision filter info while holding a read lock on its world.
std::uint32_t& bhkCharacterController::GetCollisionFilterInfo(std::uint32_t& outFilterInfo) const
{
    WorldLockGuard guard(GetBody()->world, 0);
    outFilterInfo = GetBody()->collisionFilterInfo;
    return outFilterInfo;
}
