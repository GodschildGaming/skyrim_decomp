// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the included bshavok/hkpWorld_b5a190.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpCollisionAgent, hkpContactMgr, CollisionInputb3c8d0::createPredictiveAgents: CRASHLOGGER_PDB(59818@2026.10.24); the names of the types and of the member in CrashLogger's collision types
// Ownerb3c8d0, Ownerb3c8d0::CreateAgent, Ownerb3c8d0::NewAgent, CreateFuncb3c8d0, CollisionInputb3c8d0, CollisionInputb3c8d0::unk18, CollisionInputb3c8d0::unk20, AgentInputb3c8d0, AgentInputb3c8d0::bodyA, AgentInputb3c8d0::bodyB, AgentInputb3c8d0::unk10, AgentInputb3c8d0::input, AgentInputb3c8d0::contactManager, AgentDatab3c8d0, AgentDatab3c8d0::agent, AgentDatab3c8d0::unk08, kKeptCommand, kCreatedCommand, kNoContactPoints, a_input, a_entry, a_data, a_dispatcher, a_bodyA, a_bodyB, a_manager, dispatcher, typeA, typeB, agentTypes, create: GUESS(low) STANDIN; only what the code uses is declared
// hkpCollisionDispatcher, hkpCollisionDispatcher::agent2Types, hkpCollisionDispatcher::agent2TypesPred, hkpCollisionDispatcher::agent2Func, AgentFuncs::createFunc, hkpCollisionInput, hkpCollisionInput::dispatcher, hkpCdBody, hkpCdBody::shape, hkpShape::type: from bshavok/hkpWorld_b5a190.h, labelled there
// hkpAgentEntry, hkpAgentEntry::m_streamCommand_0, hkpAgentEntry::m_numContactPoints_2: from generated/crashlogger_pdb/types/hkpAgentEntry.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpWorld_b5a190.h"
#include "../../generated/crashlogger_pdb/types/hkpAgentEntry.h"

class hkpCollisionAgent;
class hkpContactMgr;

// The type of the create functions that the dispatcher keeps as untyped pointers.
using CreateFuncb3c8d0 = hkpCollisionAgent* (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);

// The collision input with the members behind the declared ones: this function reads createPredictiveAgents; unk18 and unk20 only keep its offset.
struct CollisionInputb3c8d0 : hkpCollisionInput
{
    std::uint64_t unk18;                  // 18
    std::uint64_t unk20;                  // 20
    std::int32_t  createPredictiveAgents;  // 28
};
static_assert(sizeof(hkpCollisionInput) == 0x18, "the members of CollisionInputb3c8d0 begin at 18");

// guess: what an agent is created from; the word at 10 is not used here.
struct AgentInputb3c8d0
{
    const hkpCdBody*            bodyA;           // 00
    const hkpCdBody*            bodyB;           // 08
    std::uint64_t               unk10;           // 10
    const CollisionInputb3c8d0* input;           // 18
    hkpContactMgr*              contactManager;  // 20
};

// guess: the data of an agent of this kind: a pointer to the agent itself and one more word.
struct AgentDatab3c8d0
{
    hkpCollisionAgent* agent;  // 00
    std::uint64_t      unk08;  // 08
};

// guess: a holder for the functions of one kind of collision agent.
class Ownerb3c8d0
{
public:
    static constexpr std::uint8_t kKeptCommand = 0x08;      // the part of the entry's command that is kept
    static constexpr std::uint8_t kCreatedCommand = 0x06;   // the part that is set in every entry made here
    static constexpr std::uint8_t kNoContactPoints = 0xFF;  // guess: no contact points yet

    // guess: creates the agent for the two bodies of the input and puts it into the data; sets up the entry's command and
    // its number of contact points. Returns the end of the data.
    static AgentDatab3c8d0* CreateAgent(const AgentInputb3c8d0& a_input, hkpAgentEntry* a_entry, AgentDatab3c8d0* a_data);

    // Calls the create function that the dispatcher keeps for the types of the two shapes; which of its two tables says
    // so depends on whether the input asks for predictive agents.
    static hkpCollisionAgent* NewAgent(const hkpCollisionDispatcher& a_dispatcher, const hkpCdBody& a_bodyA,
        const hkpCdBody& a_bodyB, const CollisionInputb3c8d0& a_input, hkpContactMgr* a_manager)
    {
        const std::int32_t typeA = a_bodyA.shape->type;
        const std::int32_t typeB = a_bodyB.shape->type;
        const auto& agentTypes = a_input.createPredictiveAgents ? a_dispatcher.agent2TypesPred : a_dispatcher.agent2Types;
        const CreateFuncb3c8d0 create = reinterpret_cast<CreateFuncb3c8d0>(a_dispatcher.agent2Func[agentTypes[typeA][typeB]].createFunc);
        return create(a_bodyA, a_bodyB, a_input, a_manager);
    }
};
