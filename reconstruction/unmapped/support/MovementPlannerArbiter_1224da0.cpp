// Source exposure: mixed (the executable's run-time type information; sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its Add come from the merged header of 0x3aa130
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; BSTArray::Add stands in the merged header with its origin
// 0x1224da0 MovementPlannerArbiter_1224da0::AddPlannerAgent
// CI hash: 0x1224da0 ?AddPlannerAgent@MovementPlannerArbiter_1224da0@@QEAA_NAEBQEAVMovementAgent_1224da0@@@Z
#include "MovementPlannerArbiter_1224da0.h"

// Asks the agent for its planner side and keeps that; true when there was one.
bool MovementPlannerArbiter_1224da0::AddPlannerAgent(MovementAgent_1224da0* const& a_agent)
{
    bool added = false;
    if (MovementAgent_1224da0* const agent = a_agent) {
        MovementPlannerAgent_1224da0* const planner = agent->Slot03(Slot01());
        added = planner != nullptr;
        if (added) {
            agents.Add(planner);
        }
    }
    return added;
}
