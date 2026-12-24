// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentSprintActionTrigger, MovementHandlerAgentTranslationController, MovementHandlerAgentPlayerControls, IMovementSetSprinting, IMovementSetTranslationControllerType, IMovementSetPlayerControls: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructors and leave out their own bases
// unk28, unk30, unk38, unk3C, unk3D, unk40, unk48, unk4C, formId28, referenceHandle2C, lock: GUESS(low)
// g_setting20b8110, g_setting20b8128: GUESS(low); the values of two settings, named for their addresses
// MovementAgent, MovementHandlerAgent: from MovementPathManagerAgentLoadedAreaMonitor_12273f0.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

extern float g_setting20b8110;
extern bool  g_setting20b8128;

class IMovementSetSprinting
{
public:
    virtual ~IMovementSetSprinting();  // 00
};

class MovementHandlerAgentSprintActionTrigger : public MovementHandlerAgent, public IMovementSetSprinting
{
public:
    // Starts with every field clear.
    MovementHandlerAgentSprintActionTrigger() :
        formId28(0),
        referenceHandle2C(0),
        unk30(nullptr),
        unk38(0),
        unk3C(false),
        unk3D(false)
    {
    }

    std::uint32_t formId28;           // 28
    std::uint32_t referenceHandle2C;  // 2C
    void*         unk30;              // 30
    std::uint32_t unk38;              // 38
    bool          unk3C;              // 3C
    bool          unk3D;              // 3D
};
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, formId28) == 0x28, "MovementHandlerAgentSprintActionTrigger::formId28 offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, referenceHandle2C) == 0x2C, "MovementHandlerAgentSprintActionTrigger::referenceHandle2C offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, unk30) == 0x30, "MovementHandlerAgentSprintActionTrigger::unk30 offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, unk38) == 0x38, "MovementHandlerAgentSprintActionTrigger::unk38 offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, unk3C) == 0x3C, "MovementHandlerAgentSprintActionTrigger::unk3C offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, unk3D) == 0x3D, "MovementHandlerAgentSprintActionTrigger::unk3D offset");
static_assert(sizeof(MovementHandlerAgentSprintActionTrigger) == 0x40, "the allocation size the creator requests");

struct IMovementSetTranslationControllerType
{
    virtual ~IMovementSetTranslationControllerType();  // 00
};

class MovementHandlerAgentTranslationController : public MovementHandlerAgent, public IMovementSetTranslationControllerType
{
public:
    // Starts with every field clear.
    MovementHandlerAgentTranslationController() :
        unk28(false),
        unk30(nullptr),
        unk38(0)
    {
    }

    bool          unk28;  // 28
    void*         unk30;  // 30
    std::uint32_t unk38;  // 38
};
static_assert(offsetof(MovementHandlerAgentTranslationController, unk28) == 0x28, "MovementHandlerAgentTranslationController::unk28 offset");
static_assert(offsetof(MovementHandlerAgentTranslationController, unk30) == 0x30, "MovementHandlerAgentTranslationController::unk30 offset");
static_assert(offsetof(MovementHandlerAgentTranslationController, unk38) == 0x38, "MovementHandlerAgentTranslationController::unk38 offset");
static_assert(sizeof(MovementHandlerAgentTranslationController) == 0x40, "the allocation size the creator requests");

struct IMovementSetPlayerControls
{
    virtual ~IMovementSetPlayerControls();  // 00; callee at 0x7a4cd0
};

class MovementHandlerAgentPlayerControls : public MovementHandlerAgent, public IMovementSetPlayerControls
{
public:
    // Takes two fields from settings and clears the others.
    MovementHandlerAgentPlayerControls() :
        unk28(nullptr),
        unk38(0),
        unk40(nullptr),
        unk48(g_setting20b8110),
        unk4C(g_setting20b8128)
    {
    }

    void*           unk28;  // 28
    BSReadWriteLock lock;   // 30
    std::uint32_t   unk38;  // 38
    void*           unk40;  // 40
    float           unk48;  // 48
    bool            unk4C;  // 4C
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk28) == 0x28, "MovementHandlerAgentPlayerControls::unk28 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, lock) == 0x30, "MovementHandlerAgentPlayerControls::lock offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk38) == 0x38, "MovementHandlerAgentPlayerControls::unk38 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk40) == 0x40, "MovementHandlerAgentPlayerControls::unk40 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk48) == 0x48, "MovementHandlerAgentPlayerControls::unk48 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk4C) == 0x4C, "MovementHandlerAgentPlayerControls::unk4C offset");
static_assert(sizeof(MovementHandlerAgentPlayerControls) == 0x50, "the allocation size the creator requests");
