// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpCollisionAgent_c7d5c0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7d8a0 hkpBvTreeAgent::WarpTime
// CI hash: 0xc7d8a0 ?WarpTime@hkpBvTreeAgent@@UEAAXMMAEBUhkpCollisionInput@@@Z
// Adapted bodies: none.
#include "hkpBvTreeAgent_c7d8a0.h"

// Passes the call on to the agent of every child.
void hkpBvTreeAgent::WarpTime(float a_oldTime, float a_newTime, const hkpCollisionInput& a_input)
{
    KeyAgentPair* end = agents.End();
    for (KeyAgentPair* pair = agents.Begin(); pair != end; pair++) {
        if (pair->agent) {
            pair->agent->WarpTime(a_oldTime, a_newTime, a_input);
        }
    }
}
