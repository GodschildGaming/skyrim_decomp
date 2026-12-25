// Source exposure: mixed (the executable's run-time type information; community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged 0xca4300 (unmapped/support/FreeFunction_ca4300)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollectionAgent: EXE_RTTI STANDIN; the function is in slot 0x9 of its vftable and of the two symmetric agents built on it
// ChildAgentc8e370: STANDIN GUESS(low); an element of the array
// ChildAgentc8e370::unk00, agent, childAgents, a_context, i: GUESS(low)
// hkpCollisionAgent, Slot09, AgentContextc7e520, hkArray, _data, _size: from hkpSymmetricAgent_c7e520.h and hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpSymmetricAgent_c7e520.h"

struct ChildAgentc8e370
{
    std::uint64_t      unk00;  // 00
    hkpCollisionAgent* agent;  // 08
};
static_assert(sizeof(ChildAgentc8e370) == 0x10, "the step between two elements");

class hkpShapeCollectionAgent : public hkpCollisionAgent
{
public:
    void Slot09(AgentContextc7e520* a_context) override;  // 09

    hkArray<ChildAgentc8e370> childAgents;  // 18
};
static_assert(offsetof(hkpShapeCollectionAgent, childAgents) == 0x18, "childAgents offset");
