// Source exposure: mixed (CrashLogger PDB names and the executable's RTTI through NiAVObject_104ca70.h; the pinned image listing; a Fallout 4 symbol name and a sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CollisionSyncOwner, CollisionSyncOwner::SyncCollision, CollisionSyncOwner::unk00, CollisionSyncOwner::object, kCollisionSyncContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_104ca70.h"

// The memory context the collision walk runs under.
constexpr std::uint32_t kCollisionSyncContext = 0x32;

// Holds a 3D object whose collision is kept in step with it.
class CollisionSyncOwner
{
public:
    void SyncCollision();  // compared: 0x3f9040

    std::uint8_t unk00[0x10];  // 00
    NiAVObject* object;        // 10
};
static_assert(offsetof(CollisionSyncOwner, object) == 0x10, "3D object offset");
