// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the included headers, the sources that those headers name).
// Code origin: written from the pinned image listing after its twin 0x10b96b0 (bshavok/hkRagdollConstraintCinfo_10b96b0); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetFramesFromBodies, from its twin 0x10b96b0 (bshavok/hkRagdollConstraintCinfo_10b96b0)
// hkRagdollLimitsConstraintCinfo_10ba270, hkpRagdollLimitsData_10ba270: STANDIN GUESS(low); partial views of the classes that the merged neighbour 0x10ba1d0 names. That the function belongs to them is a guess
// SetFramesFromBodies, Functionb776f0, a_bodyA, a_bodyB, a_first, a_second: GUESS(low)
#pragma once

#include "hkRagdollConstraintCinfo_10b96b0.h"

// The merged views of the ragdoll limits data do not declare this function, and their base classes differ from the ones included here.
class hkpRagdollLimitsData_10ba270 : public hkpConstraintData
{
public:
    // Presumably works out the axes of the limits in both bodies from the two body transforms and two vectors; the roles of the vectors are unknown.
    void Functionb776f0(const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4_109fe20& a_first,
                        const hkVector4_109fe20& a_second);  // callee at 0xb776f0, not compared
};

// The merged hkRagdollLimitsConstraintCinfo headers do not have this member.
struct hkRagdollLimitsConstraintCinfo_10ba270 : public hkConstraintCinfo
{
    // Hands the transforms of two bodies and two vectors to the constraint data.
    void SetFramesFromBodies(const hkpEntity_10b96b0& a_bodyA, const hkpEntity_10b96b0& a_bodyB, const hkVector4_109fe20& a_first,
                             const hkVector4_109fe20& a_second);  // compared: 0x10ba270
};
