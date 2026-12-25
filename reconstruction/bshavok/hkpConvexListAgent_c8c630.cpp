// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed calls follow hkpDefaultWorldMaintenanceMgr_b80a80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80a80.cpp) in open pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the local collector.
// 0xc8c630 hkpConvexListAgent::Functionc8c630
// Adapted bodies: the timed calls, from hkpDefaultWorldMaintenanceMgr::Functionb80a80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80a80.cpp) in open pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// hullCollector: GUESS(low)
#include "hkpConvexListAgent_c8c630.h"

// Tests the two bodies as a whole with a collector of its own, and passes them on with the caller's collector only when
// that reported something. Both steps sit in one timer list.
void hkpConvexListAgent::Functionc8c630(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdBodyPairCollector* a_collector)
{
    hkTimerBeginList(g_timerList1a1ae90, g_timerName1a1aea0);
    hkpFlagCdBodyPairCollector hullCollector;
    Functioncc27f0(a_bodyA, a_bodyB, a_input, hullCollector);
    if (hullCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a1aeb0);
        Func00d2e970(a_bodyA, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}
