// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpEntityListener, hkpDisableEntityCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::GetCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, IsCollisionEnabled, disabledEntities: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity
{
public:
    const hkpCollidable* GetCollidable() const { return &collidable; }

    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpDisableEntityCollisionFilter : public hkpCollisionFilter, public hkpEntityListener
{
public:
    hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const override;

    hkArray<hkpEntity*> disabledEntities;  // 50
};
