// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc7b510 hkpBvAgent_c7b510::hkpBvAgent_c7b510
// CI hash: 0xc7b510 ??0hkpBvAgent_c7b510@@QEAA@AEBUhkpCdBody_c7b2b0@@0AEBUhkpCollisionInput_c7b510@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpBvAgent_c7b510.h"

// Creates the agent for the bounding shape; the child shape gets none yet.
hkpBvAgent_c7b510::hkpBvAgent_c7b510(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b510& a_input, hkpContactMgr* a_manager)
{
    contactManager = a_manager;
    const auto* bvShape = static_cast<const hkpBvShape_c7b2b0*>(a_bodyA.shape);

    hkpCdBody_c7b2b0 boundingBody(&a_bodyA);
    boundingBody.SetShape(bvShape->boundingVolumeShape, kInvalidShapeKey);
    boundingVolumeAgent = CreateAgent(boundingBody, a_bodyB, a_input, a_manager);
    childAgent = nullptr;
}
