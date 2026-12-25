// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; RTTI class names; the pinned image listing).
// Code origin: written from the unit hkpSphereTriangleAgent_c83130.cpp, with this function's own callees and shape types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc84ed0 hkpCapsuleTriangleAgent::registerAgent2
// CI hash: 0xc84ed0 ?registerAgent2@hkpCapsuleTriangleAgent@@SAXPEAVhkpCollisionDispatcher_c83130@@@Z
// Adapted bodies: none
#include "hkpCapsuleTriangleAgent_c84ed0.h"

// Registers the agent with the dispatcher for a capsule against a triangle through the second registration function, in both orders of the pair.
void hkpCapsuleTriangleAgent::registerAgent2(hkpCollisionDispatcher_c83130* a_dispatcher)
{
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFuncInverse(funcs);
        a_dispatcher->registerCollisionAgent2_b348d0(funcs, hkpShapeType::kTriangle, hkpShapeType::kCapsule);
    }
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFunc(funcs);
        a_dispatcher->registerCollisionAgent2_b348d0(funcs, hkpShapeType::kCapsule, hkpShapeType::kTriangle);
    }
}
