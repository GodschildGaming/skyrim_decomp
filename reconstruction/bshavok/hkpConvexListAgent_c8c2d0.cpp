// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the timed calls follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the local collector.
// 0xc8c2d0 hkpConvexListAgent::staticLinearCast
// Adapted bodies: the timed calls, from hkpConvexListAgent::Functionc8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// hullCollector, a_bodyA, a_bodyB, a_input, a_collector, a_startCollector: GUESS(low)
#include "hkpConvexListAgent_c8c2d0.h"

// Casts the two bodies as a whole with a collector of its own, and casts them again part by part with the caller's
// collectors only when that found a contact. Both steps sit in one timer list.
void hkpConvexListAgent::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
    hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTimerBeginList(g_timerList1a1aec0, g_timerName1a1aea0);
    hkpSimpleClosestContactCollector hullCollector;
    hkpIterativeLinearCastAgent::staticLinearCast(a_bodyA, a_bodyB, a_input, hullCollector, &hullCollector);
    if (hullCollector.hasHit) {
        hkTimerCommandAdd(g_timerName1a19cf8);
        hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast(a_bodyA, a_bodyB, a_input, a_collector, a_startCollector);
    }
    hkTimerCommandAdd(g_timerEnd);
}
