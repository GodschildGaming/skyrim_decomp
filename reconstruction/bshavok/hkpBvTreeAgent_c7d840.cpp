// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7d840 hkpBvTreeAgent::InvalidateTim
// CI hash: 0xc7d840 ?InvalidateTim@hkpBvTreeAgent@@UEAAXAEBUhkpCollisionInput@@@Z
// Adapted bodies: none.
#include "hkpBvTreeAgent_c7d840.h"

// Passes the call on to the agent of every child.
void hkpBvTreeAgent::InvalidateTim(const hkpCollisionInput& a_input)
{
    KeyAgentPair* end = agents.End();
    for (KeyAgentPair* pair = agents.Begin(); pair != end; pair++) {
        if (pair->agent) {
            pair->agent->InvalidateTim(a_input);
        }
    }
}
