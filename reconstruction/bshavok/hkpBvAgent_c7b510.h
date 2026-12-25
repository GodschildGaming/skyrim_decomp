// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvAgent_c7b510: STANDIN EXE_RTTI; no merged unit declares the class, and the view of 0xc7b2b0 has no constructor
// hkpCollisionInput_c7b510, hkpCollisionDispatcher_c7b510: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged declarations of these types do not have the members used here
// dispatcher, createPredictiveAgents, agent2Types, agent2TypesPred, agent2Func: CRASHLOGGER_PDB(59818@2026.10.24)
// AgentTypeTable_c7b510, types, CreateAgent, unk00, unk08, a_bodyA, a_bodyB, a_input, a_manager: GUESS(low)
#pragma once

#include "bshavok/hkpBvAgent_c7b2b0.h"
#include "bshavok/hkpCollisionDispatcher_c7b460.h"

// The agent to use for each pair of shape types, as an index into the dispatcher's function table.
struct AgentTypeTable_c7b510
{
    std::uint8_t types[32][32];
};

struct hkpCollisionDispatcher_c7b510
{
    std::uint8_t                       unk00[0x2B0];     // 000
    AgentTypeTable_c7b510              agent2Types;      // 2B0
    AgentTypeTable_c7b510              agent2TypesPred;  // 6B0
    hkpCollisionDispatcher::AgentFuncs agent2Func[64];   // AB0
};
static_assert(offsetof(hkpCollisionDispatcher_c7b510, agent2TypesPred) == 0x6B0, "hkpCollisionDispatcher_c7b510::agent2TypesPred offset");
static_assert(offsetof(hkpCollisionDispatcher_c7b510, agent2Func) == 0xAB0, "hkpCollisionDispatcher_c7b510::agent2Func offset");

struct hkpCollisionInput_c7b510
{
    const hkpCollisionDispatcher_c7b510* dispatcher;              // 00
    std::uint8_t                         unk08[0x20];             // 08
    std::int32_t                         createPredictiveAgents;  // 28
};
static_assert(offsetof(hkpCollisionInput_c7b510, createPredictiveAgents) == 0x28, "hkpCollisionInput_c7b510::createPredictiveAgents offset");

// The agent of a bounding volume shape, with its constructor; the members come from the view of 0xc7b2b0.
class hkpBvAgent_c7b510 : public hkpBvAgent_c7b2b0
{
public:
    hkpBvAgent_c7b510(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b510& a_input, hkpContactMgr* a_manager);  // compared: 0xc7b510

    // Creates the agent registered for the two shape types.
    static hkpCollisionAgent_c7b2b0* CreateAgent(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b510& a_input, hkpContactMgr* a_manager)
    {
        const hkpCollisionDispatcher_c7b510* dispatcher = a_input.dispatcher;
        const auto typeA = static_cast<std::int32_t>(a_bodyA.shape->type);
        const auto typeB = static_cast<std::int32_t>(a_bodyB.shape->type);
        const AgentTypeTable_c7b510& table = a_input.createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
        const std::int32_t agentType = table.types[typeA][typeB];
        const auto createFunc = dispatcher->agent2Func[agentType].createFunc;
        return reinterpret_cast<hkpCollisionAgent_c7b2b0*>(createFunc(reinterpret_cast<const hkpCdBody&>(a_bodyA), reinterpret_cast<const hkpCdBody&>(a_bodyB), reinterpret_cast<const hkpCollisionInput&>(a_input), a_manager));
    }
};
static_assert(sizeof(hkpBvAgent_c7b510) == 0x28, "hkpBvAgent_c7b510 size");
