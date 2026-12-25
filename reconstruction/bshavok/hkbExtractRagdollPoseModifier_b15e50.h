// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter, hkbExtractRagdollPoseModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacter::ragdollDriver, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbGeneratorOutput, RagdollInstance, unk00, rigidBodies, RagdollInterface, instance, RagdollDriver, GetRagdoll, ExtractRagdollPose, Modify, unk10, poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, enableComputeWorldFromModel: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbCharacter (hkReferencedObject); hkbExtractRagdollPoseModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbContext;
struct hkbGeneratorOutput;

struct RagdollInstance
{
    std::uint8_t unk00[0x10];  // 00
    void*        rigidBodies;  // 10
};

struct RagdollInterface
{
    std::uint8_t            unk00[0x10];  // 00
    const RagdollInstance** instance;     // 10
};

class RagdollDriver
{
public:
    const RagdollInterface* GetRagdoll() const;  // callee at 0xac6cb0
    void                    ExtractRagdollPose(const hkbContext& a_context, hkbGeneratorOutput& a_output, bool a_enable,
        std::int32_t a_bone0, std::int32_t a_bone1, std::int32_t a_bone2) const;  // callee at 0xac6f10
};

class hkbCharacter
{
public:
    std::uint8_t         unk00[0x30];    // 00
    const RagdollDriver* ragdollDriver;  // 30
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

class hkbExtractRagdollPoseModifier : public hkReferencedObject
{
public:
    virtual void Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output);

    std::uint8_t unk10[0x40];                  // 10
    std::int16_t poseMatchingBone0;            // 50
    std::int16_t poseMatchingBone1;            // 52
    std::int16_t poseMatchingBone2;            // 54
    hkBool       enableComputeWorldFromModel;  // 56
};
