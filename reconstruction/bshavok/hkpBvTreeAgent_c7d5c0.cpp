// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpCollisionAgent_c7d5c0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7d5c0 hkpBvTreeAgent::Cleanup
// CI hash: 0xc7d5c0 ?Cleanup@hkpBvTreeAgent@@UEAAXPEAX@Z
// Adapted bodies: none.
#include "hkpBvTreeAgent_c7d5c0.h"

// Every child agent goes first.
void hkpBvTreeAgent::Cleanup(void* a_constraintOwner)
{
    KeyAgentPair* end = agents.End();
    for (KeyAgentPair* pair = agents.Begin(); pair != end; pair++) {
        if (pair->agent) {
            pair->agent->Cleanup(a_constraintOwner);
        }
    }
    DestroyThis();
}
