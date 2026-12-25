// Source exposure: mixed (the executable's run-time type information; community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged 0xca4300 (unmapped/support/FreeFunction_ca4300)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc8e370 hkpShapeCollectionAgent::Slot09
// Adapted bodies: hkpShapeCollectionAgent::Slot09 follows Functionca4300 (unmapped/support/FreeFunction_ca4300).
#include "hkpShapeCollectionAgent_c8e370.h"

// Passes the call on to the agent of every child, in order.
void hkpShapeCollectionAgent::Slot09(AgentContextc7e520* a_context)
{
    for (std::int32_t i = 0; i < childAgents._size; ++i) {
        childAgents._data[i].agent->Slot09(a_context);
    }
}
