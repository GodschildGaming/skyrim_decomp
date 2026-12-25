// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpPairCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPairCollisionFilter::IsCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb70c40, unk48, childFilter, GetEntity: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const override;
    hkBool Functionb70c40(const hkpEntity* a_entityA, const hkpEntity* a_entityB) const;

    std::uint8_t              unk48[0x10];  // 48
    const hkpCollisionFilter* childFilter;  // 58
};

// The entity that owns the collidable, or null for anything else.
inline const hkpEntity* GetEntity(const hkpCollidable& a_collidable)
{
    return a_collidable.type == 1 ? reinterpret_cast<const hkpEntity*>(reinterpret_cast<const char*>(&a_collidable) + a_collidable.ownerOffset) : nullptr;
}
