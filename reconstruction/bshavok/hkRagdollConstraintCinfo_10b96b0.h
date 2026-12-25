// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the included headers, the sources that those headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRagdollConstraintCinfo_10b96b0, hkpRagdollConstraintData_10b96b0: EXE_RTTI STANDIN; the owner is taken from the merged neighbours 0x10b95d0 and 0x10b9670, and that the functions belong to it is a guess
// hkpEntity_10b96b0, transform: STANDIN GUESS(low); the offset agrees with the transform inside the motion of hkpEntity in CommonLibSSE-NG (MIT)
// SetFramesFromBodies, SetPivotB, Functionb65070, unk000, a_bodyA, a_bodyB, a_first, a_second, a_third, a_pivot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkRagdollConstraintCinfo_10b9670.h"
#include "hkSimpleLocalFrame_aaa4b0.h"

// A rigid body, seen only as the owner of its world transform.
class hkpEntity_10b96b0
{
public:
    std::uint8_t unk000[0x170];  // 000
    hkTransform  transform;      // 170, in the motion state of the motion at 150
};
static_assert(offsetof(hkpEntity_10b96b0, transform) == 0x170, "transform offset");

// Adds the function that the merged view of the ragdoll data does not declare.
class hkpRagdollConstraintData_10b96b0 : public hkpRagdollConstraintData_10b9670
{
public:
    // Presumably works out both pivot frames from the two body transforms and three vectors; the roles of the vectors are unknown.
    void Functionb65070(const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4_109fe20& a_first,
                        const hkVector4_109fe20& a_second, const hkVector4_109fe20& a_third);  // callee at 0xb65070, not compared
};

// The merged hkRagdollConstraintCinfo headers do not have these two members.
struct hkRagdollConstraintCinfo_10b96b0 : public hkConstraintCinfo
{
    // Hands the transforms of two bodies and three vectors to the constraint data.
    void SetFramesFromBodies(const hkpEntity_10b96b0& a_bodyA, const hkpEntity_10b96b0& a_bodyB, const hkVector4_109fe20& a_first,
                             const hkVector4_109fe20& a_second, const hkVector4_109fe20& a_third);  // compared: 0x10b96b0
    // Replaces the pivot point in the second body.
    void SetPivotB(const hkVector4_109fe20& a_pivot);  // compared: 0x10b97c0
};
static_assert(offsetof(hkpRagdollConstraintData_10b96b0, pivotFrameB) + offsetof(PivotFrame_109fe20, origin) == 0xA0, "offset of the second pivot point");
