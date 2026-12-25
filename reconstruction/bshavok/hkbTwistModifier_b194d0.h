// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton, hkbCharacterSetup, hkbCharacter, hkbTwistModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacterSetup::animationSkeleton, hkbCharacter::setup, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, parentIndices, GetBoneChain, Activate, unk10, startBoneIndex, endBoneIndex, unk68, boneChainIndices, parentBoneIndices: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject); hkbCharacterSetup (hkReferencedObject); hkbCharacter (hkReferencedObject); hkbTwistModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkaSkeleton
{
    std::uint8_t        unk00[0x18];    // 00
    const std::int16_t* parentIndices;  // 18
};

struct hkbCharacterSetup
{
    std::uint8_t       unk00[0x20];        // 00
    const hkaSkeleton* animationSkeleton;  // 20
};

class hkbCharacter
{
public:
    std::uint8_t             unk00[0x50];  // 00
    const hkbCharacterSetup* setup;        // 50
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

hkBool GetBoneChain(const hkaSkeleton* a_skeleton, std::int16_t a_startBone, std::int16_t a_endBone, hkArray<std::int16_t>& a_chainOut);  // callee at 0xbf2560

class hkbTwistModifier : public hkReferencedObject
{
public:
    virtual void Activate(const hkbContext& a_context);

    std::uint8_t          unk10[0x54];        // 10
    std::int16_t          startBoneIndex;     // 64
    std::int16_t          endBoneIndex;       // 66
    std::uint8_t          unk68[0x8];         // 68
    hkArray<std::int16_t> boneChainIndices;   // 70
    hkArray<std::int16_t> parentBoneIndices;  // 80
};
