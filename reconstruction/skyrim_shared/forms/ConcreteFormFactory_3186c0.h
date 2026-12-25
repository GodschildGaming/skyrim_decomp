// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the inlined constructor follows the merged unit 0x318900 (BGSCameraShot_318900).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraShot: EXE_RTTI STANDIN; the product named by the factory's type descriptor
// BGSCameraShot::BGSCameraShot: CRASHLOGGER_PDB(59818@2026.10.24); inlined here, the separate copy is at 0x318900
// CAMERA_SHOT_DATA, CAM_ACTION, CAM_OBJECT, Flag, kHit, kTarget, kAttacker, kPositionFollowsLocation, kRotationFollowsTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cameraAction, location, target, flags, playerTimeMult, targetTimeMult, globalTimeMult, maxTime, minTime, targetPercentBetweenActors, nearTargetDistance, data, unk88, unk90, unk98, unk9C, unkA0, unkA8, unkB0, unkB1, unkB8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraShot::unk84, BGSCameraShot::unkB2: GUESS(low); the community header treats them as padding
// TESForm, TESModel, TESFile: from skyrim_shared/actors/BGSBodyPartData_38b110.h, labelled there
// TESImageSpaceModifiableForm, imageSpaceModifying, TESImageSpaceModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifiableForm::TESImageSpaceModifiableForm: GUESS(low); the callee at 0x1e8630
// kNullHandle: GUESS(low); the empty reference handle at 0x219e55c
// kCameraShotFormType, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../actors/BGSBodyPartData_38b110.h"
#include "ConcreteFormFactory.h"

class TESImageSpaceModifier;

extern const std::uint32_t kNullHandle;  // 0x219e55c

// The form type of a camera shot, also the second argument of its factory.
constexpr std::uint8_t kCameraShotFormType = 0x60;

class TESImageSpaceModifiableForm
{
public:
    TESImageSpaceModifiableForm();  // callee at 0x1e8630
    virtual ~TESImageSpaceModifiableForm();  // 00

    TESImageSpaceModifier* imageSpaceModifying;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

enum class CAM_ACTION : std::uint32_t
{
    kHit = 2
};

enum class CAM_OBJECT : std::uint32_t
{
    kAttacker = 0,
    kTarget = 2
};

struct CAMERA_SHOT_DATA
{
    enum Flag : std::uint32_t
    {
        kPositionFollowsLocation = 1 << 0,
        kRotationFollowsTarget = 1 << 1
    };

    CAM_ACTION    cameraAction;                // 00
    CAM_OBJECT    location;                    // 04
    CAM_OBJECT    target;                      // 08
    std::uint32_t flags;                       // 0C
    float         playerTimeMult;              // 10
    float         targetTimeMult;              // 14
    float         globalTimeMult;              // 18
    float         maxTime;                     // 1C
    float         minTime;                     // 20
    float         targetPercentBetweenActors;  // 24
    float         nearTargetDistance;          // 28
};
static_assert(sizeof(CAMERA_SHOT_DATA) == 0x2C, "CAMERA_SHOT_DATA size");

class BGSCameraShot : public TESForm, public TESModel, public TESImageSpaceModifiableForm
{
public:
    // Starts as a hit shot placed at the target and aimed at the attacker, at normal speed, with no objects held.
    BGSCameraShot() :
        unk88(nullptr),
        unk90(nullptr),
        unk98(kNullHandle),
        unkA0(nullptr),
        unkA8(nullptr),
        unkB0(0xFF),
        unkB1(false),
        unkB8(nullptr)
    {
        formType = kCameraShotFormType;
        data.cameraAction = CAM_ACTION::kHit;
        data.location = CAM_OBJECT::kTarget;
        data.target = CAM_OBJECT::kAttacker;
        data.globalTimeMult = 1.0f;
        data.playerTimeMult = 0.0f;
        data.targetTimeMult = 0.0f;
        data.flags = CAMERA_SHOT_DATA::kPositionFollowsLocation | CAMERA_SHOT_DATA::kRotationFollowsTarget;
        data.maxTime = 0.0f;
        data.minTime = 0.0f;
        data.targetPercentBetweenActors = 0.0f;
        data.nearTargetDistance = 0.0f;
    }
    ~BGSCameraShot() override;

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CAMERA_SHOT_DATA data;       // 58
    std::uint32_t    unk84;      // 84
    void*            unk88;      // 88
    void*            unk90;      // 90
    std::uint32_t    unk98;      // 98
    std::uint32_t    unk9C;      // 9C
    void*            unkA0;      // A0
    void*            unkA8;      // A8
    std::uint8_t     unkB0;      // B0
    bool             unkB1;      // B1
    std::uint8_t     unkB2[6];   // B2
    void*            unkB8;      // B8
};
static_assert(offsetof(BGSCameraShot, data) == 0x58, "BGSCameraShot::data offset");
static_assert(offsetof(BGSCameraShot, unk88) == 0x88, "BGSCameraShot::unk88 offset");
static_assert(offsetof(BGSCameraShot, unk98) == 0x98, "BGSCameraShot::unk98 offset");
static_assert(offsetof(BGSCameraShot, unkB0) == 0xB0, "BGSCameraShot::unkB0 offset");
static_assert(offsetof(BGSCameraShot, unkB8) == 0xB8, "BGSCameraShot::unkB8 offset");
static_assert(sizeof(BGSCameraShot) == 0xC0, "the allocation size the factory requests");
