// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: adapted from the merged twin 0xa0d640 (reconstruction/unmapped/wrappers/FreeFunction_a0d640.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xa0d640 (reconstruction/unmapped/wrappers/FreeFunction_a0d640.cpp)
// BGSHavokGeometryAttach, BGSHavokGeometryAttach::ActionPolicy: EXE_RTTI
// BSAttachTechniques::BSAttachTechnique, BSAttachTechniques::AttachTechniqueInput: EXE_RTTI; declared in the included header
// Function1f6d70, ActionPolicySlot01, a_input, a_policy: GUESS(low)
// The owner: GUESS(low); the function stands between BGSHavokGeometryAttach's technique functions and BGSNamedNodeAttach's, and the technique functions of these classes build a policy and run its slot 1 in the same way
#pragma once

#include "BGSParticleArrayAttach_1f6930.h"

// The merged BGSHavokGeometryAttach declarations lack the base class and the slot of the policy that is called here.
class BGSHavokGeometryAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    // The step that differs between attaching and detaching.
    class ActionPolicy
    {
    public:
        virtual ~ActionPolicy();  // 00
        virtual bool ActionPolicySlot01(BSAttachTechniques::AttachTechniqueInput& a_input) = 0;  // 01
    };

    bool Function1f6d70(BSAttachTechniques::AttachTechniqueInput& a_input, ActionPolicy& a_policy);  // compared: 0x1f6d70
};
