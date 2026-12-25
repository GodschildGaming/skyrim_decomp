// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCachingShapePhantom, hkpCollisionDispatcher, hkpWorld, hkpCollisionAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput::dispatcher, hkpWorld::collisionInput, hkpCachingShapePhantom::GetPenetrations, hkpCachingShapePhantom::GetClosestPoints, hkpCachingShapePhantom::collidable, hkpCachingShapePhantom::collisionDetails: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpCachingShapePhantom::world, hkpCachingShapePhantom::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, Unk01, Unk02, hkpCollisionDetail, agent, unk50: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpCachingShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpCollisionDispatcher;

struct hkpCollisionInput
{
    const hkpCollisionDispatcher* dispatcher;  // 00
};

class hkpWorld
{
public:
    std::uint8_t             unk00[0xC8];     // 00
    const hkpCollisionInput* collisionInput;  // C8
};

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpCdBodyPairCollector& a_collector);
    virtual void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpCdPointCollector& a_collector);
};

struct hkpCollisionDetail
{
    hkpCollisionAgent* agent;       // 00
    hkpCollidable*     collidable;  // 08
};

class hkpCachingShapePhantom : public hkReferencedObject
{
public:
    virtual void GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input);
    virtual void GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input);

    hkpWorld*                   world;             // 10
    std::uint64_t               userData;          // 18
    hkpCollidable               collidable;        // 20
    std::uint8_t                unk50[0x150];      // 50
    hkArray<hkpCollisionDetail> collisionDetails;  // 1A0
};
