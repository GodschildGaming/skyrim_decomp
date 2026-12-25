// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpWorld, hkpWorldDeletionListener, hkpPhantomOverlapListener, hkpBroadPhaseBorder: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBroadPhaseBorder::world: GUESS(low)
// RemoveEntity, SetMotionType, Unk00, Unk01, Unk02, MaxPositionExceededCallback, unk20, unk30, type: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject); hkpBroadPhaseBorder (hkpWorldPostSimulationListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpWorld
{
public:
    std::int32_t RemoveEntity(std::int32_t& a_result, hkpEntity* a_entity);  // callee at 0xb54d10
};

class hkpEntity : public hkReferencedObject
{
public:
    void SetMotionType(std::int32_t a_type, std::int32_t a_activation, std::int32_t a_update);  // callee at 0xb4d3f0

    hkpWorld* world;  // 10
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener();
};

class hkpPhantomOverlapListener
{
public:
    virtual void Unk00();
};

class hkpBroadPhaseBorder : public hkReferencedObject, public hkpWorldDeletionListener, public hkpPhantomOverlapListener
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void MaxPositionExceededCallback(hkpEntity* a_entity);

    std::uint8_t unk20[0x8];   // 20
    hkpWorld*    world;        // 28
    std::uint8_t unk30[0x30];  // 30
    std::int32_t type;         // 60
};
