// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the included headers, the sources that those headers name).
// Code origin: written from the pinned image listing after its twin 0x10b96b0 (bshavok/hkRagdollConstraintCinfo_10b96b0); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ba270 hkRagdollLimitsConstraintCinfo_10ba270::SetFramesFromBodies
// Adapted bodies: SetFramesFromBodies, from its twin 0x10b96b0 (bshavok/hkRagdollConstraintCinfo_10b96b0)
#include "hkRagdollLimitsConstraintCinfo_10ba270.h"

// Passes the world transforms of both bodies and the two vectors on, if the constraint data exists.
void hkRagdollLimitsConstraintCinfo_10ba270::SetFramesFromBodies(const hkpEntity_10b96b0& a_bodyA, const hkpEntity_10b96b0& a_bodyB,
                                                                 const hkVector4_109fe20& a_first, const hkVector4_109fe20& a_second)
{
    if (createdData != nullptr) {
        static_cast<hkpRagdollLimitsData_10ba270*>(createdData)->Functionb776f0(a_bodyA.transform, a_bodyB.transform, a_first, a_second);
    }
}
