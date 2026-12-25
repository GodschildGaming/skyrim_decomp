// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc7b2b0 hkpBvAgent_c7b2b0::Slot08
// CI hash: 0xc7b2b0 ?Slot08@hkpBvAgent_c7b2b0@@UEAAXAEBUhkpCdBody_c7b2b0@@0AEBUhkpCollisionInput_c7b2b0@@PEAUhkpProcessCollisionOutput_c7b2b0@@@Z
// Adapted bodies: none
#include "hkpBvAgent_c7b2b0.h"

// Passes the call on to the bounding shape's agent and then to the child's, each with a body for its own shape.
void hkpBvAgent_c7b2b0::Slot08(const hkpCdBody_c7b2b0& a_bodyA, const hkpCdBody_c7b2b0& a_bodyB, const hkpCollisionInput_c7b2b0& a_input, hkpProcessCollisionOutput_c7b2b0* a_output)
{
    const auto* bvShape = static_cast<const hkpBvShape_c7b2b0*>(a_bodyA.shape);

    hkpCdBody_c7b2b0 childBody(&a_bodyA);
    childBody.SetShape(bvShape->boundingVolumeShape, kInvalidShapeKey);
    boundingVolumeAgent->Slot08(childBody, a_bodyB, a_input, a_output);

    if (childAgent) {
        childBody.SetShape(bvShape->childShape, 0);
        childAgent->Slot08(childBody, a_bodyB, a_input, a_output);
    }
}
