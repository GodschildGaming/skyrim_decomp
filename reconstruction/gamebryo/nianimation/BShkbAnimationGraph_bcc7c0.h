// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x720f60 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph_bcc7c0, hkbCharacter_bcc7c0, hkbCharacterSetup_bcc7c0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// characterInstance, setup, animationSkeleton, hkaSkeleton, retargetingSkeletonMappers, nearbyCharacters, currentLOD, numTracksInLOD, name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, transformDeltaSource, animationEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the space of three base classes
// HasAnimationSkeleton, unk00, unk0C, unk24: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of BShkbAnimationGraph
#pragma once

#include <cstddef>
#include <cstdint>

class hkaSkeleton;

// The merged hkbCharacterSetup views keep the skeleton in filler.
struct hkbCharacterSetup_bcc7c0
{
    std::uint8_t unk00[0x10];                       // 00
    std::uint8_t retargetingSkeletonMappers[0x10];  // 10
    const hkaSkeleton* animationSkeleton;           // 20
};
static_assert(offsetof(hkbCharacterSetup_bcc7c0, animationSkeleton) == 0x20, "animationSkeleton offset");

struct hkbCharacter_bcc7c0
{
    std::uint8_t unk00[0x10];             // 00
    std::uint8_t nearbyCharacters[0x10];  // 10
    std::int16_t currentLOD;              // 20
    std::int16_t numTracksInLOD;          // 22
    std::uint32_t unk24;                  // 24
    void* name;                           // 28
    void* ragdollDriver;                  // 30
    void* characterControllerDriver;      // 38
    void* footIkDriver;                   // 40
    void* handIkDriver;                   // 48
    hkbCharacterSetup_bcc7c0* setup;      // 50
};
static_assert(offsetof(hkbCharacter_bcc7c0, setup) == 0x50, "setup offset");

// The merged BShkbAnimationGraph views have no such getter and a character without its setup.
class BShkbAnimationGraph_bcc7c0
{
public:
    bool HasAnimationSkeleton() const;  // compared: 0xbcc7c0

    std::uint64_t unk00;                       // 00
    std::uint32_t refCount;                    // 08
    std::uint32_t unk0C;                       // 0C
    std::uint8_t transformDeltaSource[0x58];   // 10
    std::uint8_t animationEventSource[0x58];   // 68
    hkbCharacter_bcc7c0 characterInstance;     // C0
};
static_assert(offsetof(BShkbAnimationGraph_bcc7c0, characterInstance) == 0xC0, "characterInstance offset");
