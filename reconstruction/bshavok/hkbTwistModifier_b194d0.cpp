// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb194d0 hkbTwistModifier::Activate
// CI hash: 0xb194d0 ?Activate@hkbTwistModifier@@UEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbTwistModifier_b194d0.h"

// Collects the bones between the two ends and the bones above the start.
void hkbTwistModifier::Activate(const hkbContext& a_context)
{
    if (startBoneIndex >= 0 && endBoneIndex >= 0) {
        const hkaSkeleton* skeleton = a_context.character->setup->animationSkeleton;
        if (GetBoneChain(skeleton, startBoneIndex, endBoneIndex, boneChainIndices)) {
            for (int parent = skeleton->parentIndices[startBoneIndex]; parent > -1; parent = skeleton->parentIndices[parent]) {
                parentBoneIndices.PushBack(g_containerHeapAllocator, static_cast<std::int16_t>(parent));
            }
        }
    }
}
