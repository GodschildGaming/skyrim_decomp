// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup: EXE_RTTI
// hkbCharacterSetup::retargetingSkeletonMappers, hkbCharacterSetup::animationSkeleton, hkbCharacterSetup::ragdollToAnimationSkeletonMapper, hkbCharacterSetup::animationToRagdollSkeletonMapper, hkbCharacterSetup::animationBindingSet, hkbCharacterSetup::data, hkbCharacterSetup::unscaledAnimationSkeleton, hkbCharacterSetup::mirroredSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkbCharacterSetup();
    ~hkbCharacterSetup() override;

    hkArray<void*> retargetingSkeletonMappers;  // 10
    hkRefPtr<void> animationSkeleton;  // 20
    hkRefPtr<void> ragdollToAnimationSkeletonMapper;  // 28
    hkRefPtr<void> animationToRagdollSkeletonMapper;  // 30
    hkRefPtr<void> animationBindingSet;  // 38
    hkRefPtr<void> data;  // 40
    hkRefPtr<void> unscaledAnimationSkeleton;  // 48
    hkRefPtr<void> mirroredSkeleton;  // 50
};
