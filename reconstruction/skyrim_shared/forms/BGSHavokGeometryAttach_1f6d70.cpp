// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: adapted from the merged twin 0xa0d640 (reconstruction/unmapped/wrappers/FreeFunction_a0d640.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f6d70 BGSHavokGeometryAttach::Function1f6d70
// CI hash: 0x1f6d70 ?Function1f6d70@BGSHavokGeometryAttach@@QEAA_NAEAUAttachTechniqueInput@BSAttachTechniques@@AEAVActionPolicy@1@@Z
// Adapted bodies: the compared body, from its twin 0xa0d640 (reconstruction/unmapped/wrappers/FreeFunction_a0d640.cpp)
#include "BGSHavokGeometryAttach_1f6d70.h"

// Runs the policy on the input and passes its answer on.
bool BGSHavokGeometryAttach::Function1f6d70(BSAttachTechniques::AttachTechniqueInput& a_input, ActionPolicy& a_policy)
{
    return a_policy.ActionPolicySlot01(a_input);
}
