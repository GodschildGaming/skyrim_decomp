// Source exposure: mixed (the executable's run-time type information; community declarations through the included hkReferencedObjectInlineView.h; the pinned image listing).
// Code origin: written from the pinned image listing; createAgent, the agent templates and operator new follow the merged hkpSymmetricAgent_c7bb30.h and hkpSymmetricAgentLinearCast_c7bc10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSymmetricAgent, hkpSymmetricAgentLinearCast, hkpBvTreeAgent, hkpCollisionAgent: EXE_RTTI STANDIN; only what the creator needs is declared
// hkpCdBody, hkpCollisionInput, hkpContactMgr, createAgent, a_bodyA, a_bodyB, a_input, a_manager, AGENT, Agent: GUESS(low); as in the merged hkpSymmetricAgent_c7bb30.h
// operator new, a_size, object, a_context, unk10, unk18: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low); virtual slots whose names are not established here
// AgentContextc7e520: GUESS(low); whatever the caller of slot 0x9 passes through
// hkReferencedObjectInlineView, AllocateBlock, memSizeAndFlags: from hkReferencedObjectInlineView.h, labelled there
// hkpBvTreeAgent is declared again here because its constructor takes only the contact manager; the merged header declares it with four parameters.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

struct hkpCdBody;
struct hkpCollisionInput;
class hkpContactMgr;
struct AgentContextc7e520;

class hkpCollisionAgent : public hkReferencedObjectInlineView
{
public:
    // Takes the object from the thread's heap and notes its size in it.
    static void* operator new(std::size_t a_size)
    {
        hkReferencedObjectInlineView* object = static_cast<hkReferencedObjectInlineView*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    virtual void Slot01();                                 // 01
    virtual void Slot02();                                 // 02
    virtual void Slot03();                                 // 03
    virtual void Slot04();                                 // 04
    virtual void Slot05();                                 // 05
    virtual void Slot06();                                 // 06
    virtual void Slot07();                                 // 07
    virtual void Slot08();                                 // 08
    virtual void Slot09(AgentContextc7e520* a_context);  // 09

    hkpContactMgr* unk10;  // 10
};

class hkpBvTreeAgent : public hkpCollisionAgent
{
public:
    explicit hkpBvTreeAgent(hkpContactMgr* a_manager);  // callee at 0xc7d920

    std::uint8_t unk18[0x38];  // 18
};
static_assert(sizeof(hkpBvTreeAgent) == 0x50, "the size its creator allocates");

// An agent for two bodies that arrive in the opposite order.
template <class Agent>
class hkpSymmetricAgentLinearCast : public Agent
{
public:
    // The agent itself only needs the contact manager.
    hkpSymmetricAgentLinearCast(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr* a_manager) :
        Agent(a_manager)
    {
    }
};

// The same for the agents that also have a linear cast of their own.
template <class Agent>
class hkpSymmetricAgent : public hkpSymmetricAgentLinearCast<Agent>
{
public:
    // Hands everything to the base.
    hkpSymmetricAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        hkpSymmetricAgentLinearCast<Agent>(a_bodyA, a_bodyB, a_input, a_manager)
    {
    }
};

// Makes the agent that will collide two bodies.
template <class AGENT>
hkpCollisionAgent* createAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    return new AGENT(a_bodyA, a_bodyB, a_input, a_manager);
}
