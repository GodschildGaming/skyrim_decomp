// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf22c0 hkbStateMachine::Accept
// CI hash: 0xaf22c0 ?Accept@hkbStateMachine@@UEAAXAEAVStateVisitor@@@Z
// Adapted bodies: none.
#include "hkbStateMachine_af22c0.h"

// Shows itself and then every state to the visitor.
void hkbStateMachine::Accept(StateVisitor& a_visitor)
{
    a_visitor.Visit(this);
    const int numStates = states._size;
    for (int i = 0; i < numStates; i++) {
        states._data[i]->Accept(a_visitor);
    }
}
