// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, CombatProjectileAimController, CombatAimControllerBase: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables, which also give the bases
// MagicCaster, CombatController, mcaster, P, field_24, combat_control, target, priority1, priority2: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the aim controller
// aimFlags, aimTimer: GUESS(low); the CrashLogger layout calls them flags and timer
// unk48, unk50, unk54, unk58, unk5C, unk68, unk74, unk80, unk8C, unk98, unk9C, unkA0, unkA8, unkB0, unkB4, unkC0, unkC8, kNoTime: GUESS(low)
// AITimeStamp, timeStamp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that the members at 0xB0 and 0xC0 are time stamps is a guess from the value they start at
// NiPointer, _ptr, BSFixedString, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members that use them have the types the merged unit skyrim/ai/combat/CombatProjectileAimController_80d5e0.h gives them
// CombatObject, BSPointerHandle, Actor, NiPoint3, AITimer: from CombatPathT_8e8d90.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathT_8e8d90.h"

class MagicCaster;
class CombatController;

class CombatAimControllerBase : public CombatObject
{
};

class CombatAimController : public CombatAimControllerBase
{
public:
    // Starts at the origin without a target and with the timer at zero. The other fields stay unset.
    CombatAimController() {}

    MagicCaster*           mcaster;         // 10
    NiPoint3               P;               // 18
    std::uint32_t          field_24;        // 24
    CombatController*      combat_control;  // 28
    BSPointerHandle<Actor> target;          // 30
    std::uint32_t          priority1;       // 34
    std::uint32_t          priority2;       // 38
    std::uint32_t          aimFlags;        // 3C
    AITimer                aimTimer;        // 40
};
static_assert(offsetof(CombatAimController, mcaster) == 0x10, "CombatAimController::mcaster offset");
static_assert(offsetof(CombatAimController, P) == 0x18, "CombatAimController::P offset");
static_assert(offsetof(CombatAimController, field_24) == 0x24, "CombatAimController::field_24 offset");
static_assert(offsetof(CombatAimController, combat_control) == 0x28, "CombatAimController::combat_control offset");
static_assert(offsetof(CombatAimController, target) == 0x30, "CombatAimController::target offset");
static_assert(offsetof(CombatAimController, priority1) == 0x34, "CombatAimController::priority1 offset");
static_assert(offsetof(CombatAimController, priority2) == 0x38, "CombatAimController::priority2 offset");
static_assert(offsetof(CombatAimController, aimFlags) == 0x3C, "CombatAimController::aimFlags offset");
static_assert(offsetof(CombatAimController, aimTimer) == 0x40, "CombatAimController::aimTimer offset");
static_assert(sizeof(CombatAimController) == 0x48, "the allocation size the creator requests");

// A counted pointer.
template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();  // gives the reference back; declared only

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiRefObject>) == 0x8, "NiPointer size");

class BSFixedString
{
public:
    // Starts empty.
    BSFixedString() : _data(nullptr) {}
    ~BSFixedString();

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

struct AITimeStamp
{
    // The value of a stamp that has not been set.
    static constexpr float kNoTime = -FLT_MAX;

    // Starts unset.
    AITimeStamp() : timeStamp(kNoTime) {}

    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x4, "AITimeStamp size");

class CombatProjectileAimController : public CombatAimController
{
public:
    // Starts with its vectors at zero, without an object or a name and with both time stamps unset.
    CombatProjectileAimController() {}

    void*                  unk48;  // 48
    float                  unk50;  // 50
    float                  unk54;  // 54
    float                  unk58;  // 58
    NiPoint3               unk5C;  // 5C
    NiPoint3               unk68;  // 68
    NiPoint3               unk74;  // 74
    NiPoint3               unk80;  // 80
    NiPoint3               unk8C;  // 8C
    std::uint32_t          unk98;  // 98
    std::uint32_t          unk9C;  // 9C
    std::uint32_t          unkA0;  // A0
    NiPointer<NiRefObject> unkA8;  // A8
    AITimeStamp            unkB0;  // B0
    NiPoint3               unkB4;  // B4
    AITimeStamp            unkC0;  // C0
    BSFixedString          unkC8;  // C8
};
static_assert(offsetof(CombatProjectileAimController, unk48) == 0x48, "CombatProjectileAimController::unk48 offset");
static_assert(offsetof(CombatProjectileAimController, unk50) == 0x50, "CombatProjectileAimController::unk50 offset");
static_assert(offsetof(CombatProjectileAimController, unk54) == 0x54, "CombatProjectileAimController::unk54 offset");
static_assert(offsetof(CombatProjectileAimController, unk58) == 0x58, "CombatProjectileAimController::unk58 offset");
static_assert(offsetof(CombatProjectileAimController, unk5C) == 0x5C, "CombatProjectileAimController::unk5C offset");
static_assert(offsetof(CombatProjectileAimController, unk68) == 0x68, "CombatProjectileAimController::unk68 offset");
static_assert(offsetof(CombatProjectileAimController, unk74) == 0x74, "CombatProjectileAimController::unk74 offset");
static_assert(offsetof(CombatProjectileAimController, unk80) == 0x80, "CombatProjectileAimController::unk80 offset");
static_assert(offsetof(CombatProjectileAimController, unk8C) == 0x8C, "CombatProjectileAimController::unk8C offset");
static_assert(offsetof(CombatProjectileAimController, unk98) == 0x98, "CombatProjectileAimController::unk98 offset");
static_assert(offsetof(CombatProjectileAimController, unk9C) == 0x9C, "CombatProjectileAimController::unk9C offset");
static_assert(offsetof(CombatProjectileAimController, unkA0) == 0xA0, "CombatProjectileAimController::unkA0 offset");
static_assert(offsetof(CombatProjectileAimController, unkA8) == 0xA8, "CombatProjectileAimController::unkA8 offset");
static_assert(offsetof(CombatProjectileAimController, unkB0) == 0xB0, "CombatProjectileAimController::unkB0 offset");
static_assert(offsetof(CombatProjectileAimController, unkB4) == 0xB4, "CombatProjectileAimController::unkB4 offset");
static_assert(offsetof(CombatProjectileAimController, unkC0) == 0xC0, "CombatProjectileAimController::unkC0 offset");
static_assert(offsetof(CombatProjectileAimController, unkC8) == 0xC8, "CombatProjectileAimController::unkC8 offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "the allocation size the creator requests");
