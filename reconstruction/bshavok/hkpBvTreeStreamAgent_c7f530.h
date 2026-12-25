// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgr, hkpBvTreeStreamAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpProcessCollisionOutput, CollectionShape, Unk01, Unk02, Unk03, GetContainer, CollectionBody, shape, AgentProcessInput, bodyA, bodyB, unk10, containerB, input, contactMgr, output, AgentTrack, Process, unk00, ProcessCollision, unk18, cachedAabbMin, cachedAabbMax, agentTrack: GUESS(low); offsets and sizes are from the listing
// hkpProcessCollisionInput: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpBvTreeStreamAgent (hkpCollisionAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
class hkpContactMgr;

class CollectionShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkpShapeContainer* GetContainer() const;
};

struct CollectionBody
{
    const CollectionShape* shape;  // 00
};

struct AgentProcessInput
{
    const hkpCdBody*                bodyA;       // 00
    const CollectionBody*           bodyB;       // 08
    std::uint64_t                   unk10;       // 10
    const hkpShapeContainer*        containerB;  // 18
    const hkpProcessCollisionInput* input;       // 20
    hkpContactMgr*                  contactMgr;  // 28
    hkpProcessCollisionOutput*      output;      // 30
};

class AgentTrack
{
public:
    void Process(const AgentProcessInput& a_input);  // callee at 0xc9cbb0

    void* unk00;  // 00
};

class hkpBvTreeStreamAgent : public hkReferencedObject
{
public:
    virtual void ProcessCollision(const hkpCdBody& a_bodyA, const CollectionBody& a_bodyB, const hkpProcessCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output);

    hkpContactMgr* contactMgr;     // 10
    std::uint64_t  unk18;          // 18
    hkVector4      cachedAabbMin;  // 20
    hkVector4      cachedAabbMax;  // 30
    AgentTrack     agentTrack;     // 40
};
