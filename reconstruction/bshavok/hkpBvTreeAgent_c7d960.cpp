// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7d960 hkpBvTreeAgent::CalcContentStatistics
// CI hash: 0xc7d960 ?CalcContentStatistics@hkpBvTreeAgent@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkpBvTreeAgent_c7d960.h"

// Reports the list and then every agent in it.
void hkpBvTreeAgent::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_agentPointersName, agents);
    const KeyAgentPair* end = agents.End();
    for (const KeyAgentPair* pair = agents.Begin(); pair != end; pair++) {
        if (pair->agent) {
            a_collector->AddReferencedObject(g_agentName, pair->agent, 0);
        }
    }
}
