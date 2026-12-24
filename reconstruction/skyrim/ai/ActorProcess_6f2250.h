// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twelve null-checked float getters of the actor process, stamped as twins of matched 0x6f35b0 and 0x725380.
// Adapted bodies: the compared bodies, from their twins 0x6f35b0 (unmapped/support/Obj6f35b0) and 0x725380 (unmapped/support/Obj725380).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f2250: GUESS(low) STANDIN; the merged units call this class ActorProcess, the community headers AIProcess
// HighProcessData_6f2250, MiddleHighProcessData_6f2250: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the fields read here
// middleHigh, high, checkToTalkTimer, clearTalkToListTimer, soundDelay, detectionModifier, dyingTimer, animationAngleMod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2A0, unk2A4, torchEvaluationTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk378: GUESS(low); the community header has eight unknown bytes here, the compared body reads a float
// GetCheckToTalkTimer, GetClearTalkToListTimer, GetSoundDelay, GetDetectionModifier, GetDyingTimer, Function6f7260, GetAnimationAngleModZ, GetAnimationAngleModX, GetAnimationAngleModY, Function7243e0, Function7245e0, GetTorchEvaluationTimer: GUESS(low)
// every other member named unkNN: GUESS(low); regions the compared bodies do not touch
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/NiPoint3.h"

// The merged views of the high process data keep most of these fields inside unknown regions.
struct HighProcessData_6f2250
{
    std::uint8_t  unk000[0x29C];         // 000
    float         clearTalkToListTimer;  // 29C
    std::uint8_t  unk2A0[0x10];          // 2A0
    float         checkToTalkTimer;      // 2B0
    std::uint8_t  unk2B4[0x44];          // 2B4
    float         soundDelay;            // 2F8
    std::uint8_t  unk2FC[0x30];          // 2FC
    float         dyingTimer;            // 32C
    std::uint8_t  unk330[0x48];          // 330
    float         unk378;                // 378
    std::uint8_t  unk37C[0x24];          // 37C
    float         detectionModifier;     // 3A0
    std::uint8_t  unk3A4[0x80];          // 3A4
    NiPoint3      animationAngleMod;     // 424
};
static_assert(offsetof(HighProcessData_6f2250, checkToTalkTimer) == 0x2B0, "checkToTalkTimer offset");
static_assert(offsetof(HighProcessData_6f2250, soundDelay) == 0x2F8, "soundDelay offset");
static_assert(offsetof(HighProcessData_6f2250, dyingTimer) == 0x32C, "dyingTimer offset");
static_assert(offsetof(HighProcessData_6f2250, unk378) == 0x378, "unk378 offset");
static_assert(offsetof(HighProcessData_6f2250, detectionModifier) == 0x3A0, "detectionModifier offset");
static_assert(offsetof(HighProcessData_6f2250, animationAngleMod) == 0x424, "animationAngleMod offset");

// The merged views of the middle high process data lack unk2A0 and torchEvaluationTimer.
struct MiddleHighProcessData_6f2250
{
    std::uint8_t unk000[0x2A0];         // 000
    float        unk2A0;                // 2A0
    float        unk2A4;                // 2A4
    std::uint8_t unk2A8[0x1C];          // 2A8
    float        torchEvaluationTimer;  // 2C4
};
static_assert(offsetof(MiddleHighProcessData_6f2250, unk2A0) == 0x2A0, "unk2A0 offset");
static_assert(offsetof(MiddleHighProcessData_6f2250, torchEvaluationTimer) == 0x2C4, "torchEvaluationTimer offset");

// A view of the process; the merged ActorProcess classes point to process data without these fields.
class ActorProcess_6f2250
{
public:
    float GetCheckToTalkTimer() const;
    float GetClearTalkToListTimer() const;
    float GetSoundDelay() const;
    float GetDetectionModifier() const;
    float GetDyingTimer() const;
    float Function6f7260() const;
    float GetAnimationAngleModZ() const;
    float GetAnimationAngleModX() const;
    float GetAnimationAngleModY() const;
    float Function7243e0() const;
    float Function7245e0() const;
    float GetTorchEvaluationTimer() const;

    std::uint64_t                 unk00;       // 00
    MiddleHighProcessData_6f2250* middleHigh;  // 08
    HighProcessData_6f2250*       high;        // 10
};
static_assert(offsetof(ActorProcess_6f2250, high) == 0x10, "high offset");
