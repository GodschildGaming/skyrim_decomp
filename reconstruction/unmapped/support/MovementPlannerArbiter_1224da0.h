// Source exposure: mixed (the executable's run-time type information; sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its Add come from the merged header of 0x3aa130
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; BSTArray::Add stands in the merged header with its origin
// MovementPlannerArbiter_1224da0: EXE_RTTI; the class whose table holds this function in slot 15, with this unit's address as suffix
// MovementAgent_1224da0, MovementPlannerAgent_1224da0, Slot00, Slot01, Slot02, Slot03, AddPlannerAgent, agents, unk08, a_agent: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bscore/BSTArray_3aa130.h"

class MovementPlannerAgent_1224da0;

// The object the caller hands in; slot 3 gives its planner side, or null.
class MovementAgent_1224da0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual MovementPlannerAgent_1224da0* Slot03(void* a_owner);
};

// The merged MovementPlannerArbiter has no Add for its array at 0x30 and no slot 1.
class MovementPlannerArbiter_1224da0
{
public:
    virtual ~MovementPlannerArbiter_1224da0();
    virtual void* Slot01();

    bool AddPlannerAgent(MovementAgent_1224da0* const& a_agent);  // compared: 0x1224da0

    std::uint8_t                                                     unk08[0x28];  // 08
    BSTArray<MovementPlannerAgent_1224da0*, BSTArrayHeapAllocator>   agents;       // 30
};
static_assert(offsetof(MovementPlannerArbiter_1224da0, agents) == 0x30, "agents offset");
