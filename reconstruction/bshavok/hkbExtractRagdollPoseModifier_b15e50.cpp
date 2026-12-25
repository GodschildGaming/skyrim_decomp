// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb15e50 hkbExtractRagdollPoseModifier::Modify
// CI hash: 0xb15e50 ?Modify@hkbExtractRagdollPoseModifier@@UEAAXAEBVhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none.
#include "hkbExtractRagdollPoseModifier_b15e50.h"

// Needs a character with a ragdoll that is in the world.
void hkbExtractRagdollPoseModifier::Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    const RagdollDriver* driver = a_context.character->ragdollDriver;
    if (driver) {
        const RagdollInterface* ragdoll = driver->GetRagdoll();
        if (ragdoll) {
            const RagdollInstance* instance = *ragdoll->instance;
            if (instance && instance->rigidBodies) {
                driver->ExtractRagdollPose(a_context, a_output, enableComputeWorldFromModel, poseMatchingBone0, poseMatchingBone1,
                    poseMatchingBone2);
            }
        }
    }
}
