// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the included headers, the sources that those headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b96b0 hkRagdollConstraintCinfo_10b96b0::SetFramesFromBodies
// 0x10b97c0 hkRagdollConstraintCinfo_10b96b0::SetPivotB
// Adapted bodies: none
#include "hkRagdollConstraintCinfo_10b96b0.h"

// Passes the world transforms of both bodies and the three vectors on, if the constraint data exists.
void hkRagdollConstraintCinfo_10b96b0::SetFramesFromBodies(const hkpEntity_10b96b0& a_bodyA, const hkpEntity_10b96b0& a_bodyB,
                                                           const hkVector4_109fe20& a_first, const hkVector4_109fe20& a_second,
                                                           const hkVector4_109fe20& a_third)
{
    if (createdData != nullptr) {
        static_cast<hkpRagdollConstraintData_10b96b0*>(createdData)->Functionb65070(a_bodyA.transform, a_bodyB.transform, a_first, a_second, a_third);
    }
}

// Copies the point into the frame of the second body, if the constraint data exists.
void hkRagdollConstraintCinfo_10b96b0::SetPivotB(const hkVector4_109fe20& a_pivot)
{
    if (createdData != nullptr) {
        static_cast<hkpRagdollConstraintData_10b96b0*>(createdData)->pivotFrameB.origin.quad = a_pivot.quad;
    }
}
