// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionDispatcher, hkpWorld, hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput::dispatcher, hkpWorld::collisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpSimpleShapePhantom::world, hkpSimpleShapePhantom::userData, hkpSimpleShapePhantom::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPenetrationsFunction, GetClosestPointsFunction, AgentFuncs, createFunc, unk08, getPenetrationsFunc, getClosestPointsFunc, linearCastFunc, GetClosestPointsFunc, GetPenetrationsFunc, unk010, agentTypes, unk6B0, agentFuncs, unk00, GetClosestPoints, GetPenetrations, unk50, overlappingCollidables: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpSimpleShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

using GetPenetrationsFunction = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
    hkpCdBodyPairCollector& a_collector);
using GetClosestPointsFunction = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
    hkpCdPointCollector& a_collector);

// The functions for one kind of agent.
struct AgentFuncs
{
    void*                    createFunc;            // 00
    void*                    unk08;                 // 08
    GetPenetrationsFunction  getPenetrationsFunc;   // 10
    GetClosestPointsFunction getClosestPointsFunc;  // 18
    void*                    linearCastFunc;        // 20
};

class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    // The function for this pair of shape kinds.
    GetClosestPointsFunction GetClosestPointsFunc(std::int32_t a_typeA, std::int32_t a_typeB) const
    {
        return agentFuncs[agentTypes[a_typeA][a_typeB]].getClosestPointsFunc;
    }
    // The function for this pair of shape kinds.
    GetPenetrationsFunction GetPenetrationsFunc(std::int32_t a_typeA, std::int32_t a_typeB) const
    {
        return agentFuncs[agentTypes[a_typeA][a_typeB]].getPenetrationsFunc;
    }

    std::uint8_t unk010[0x2A0];       // 010
    std::uint8_t agentTypes[32][32];  // 2B0
    std::uint8_t unk6B0[0x3F8];       // 6B0
    AgentFuncs   agentFuncs[1];       // AA8
};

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

class hkpSimpleShapePhantom : public hkReferencedObject
{
public:
    virtual void GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input);
    virtual void GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input);

    hkpWorld*               world;                   // 10
    std::uint64_t           userData;                // 18
    hkpCollidable           collidable;              // 20
    std::uint8_t            unk50[0x150];            // 50
    hkArray<hkpCollidable*> overlappingCollidables;  // 1A0
};
