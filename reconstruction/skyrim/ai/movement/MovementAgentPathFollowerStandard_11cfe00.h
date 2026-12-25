// Source exposure: mixed (community headers; CrashLogger PDB size; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementHandlerAgent, IMovementQueryPathFollowing: EXE_RTTI
// BSReadWriteLock, BSReadLockGuard, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementSetPathFollowing, IMovementPlayIdleResult, pathLock: from MovementAgentPathFollowerStandard_11cf1a0.h, labelled there
// ActorState, DoGetRotationSpeed, Function11d6ac0: from ActorState_11d6ac0.h, labelled there
// MovementAgentPathFollowerStandard_11cfe00, MovementData_11cfe00, MovementAgent_11cfe00, IMovementQueryPathFollowing_11cfe00, IMovementHandlerAgent_11cfe00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, QuerySpeed, movementState, unk00, unk48, unk50, unk74, unk78, unk7C, unk80, speed, g_float20d3e78: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementAgentPathFollowerStandard_11cf1a0.h"
#include "../../../skyrim_shared/actors/ActorState_11d6ac0.h"

extern float g_float20d3e78;  // data at 0x20d3e78

struct MovementData_11cfe00
{
    std::uint8_t unk00[0x4C];  // 00
    float        speed;        // 4C
    std::uint8_t unk50[0x24];  // 50
    float        unk74;        // 74
    float        unk78;        // 78
    float        unk7C;        // 7C
    float        unk80;        // 80
};

class MovementAgent_11cfe00 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent_11cfe00();

    ActorState* movementState;  // 10
};
static_assert(sizeof(MovementAgent_11cfe00) == 0x18, "MovementAgent size");

// The interface of the included header with the slot the compared function calls.
class IMovementQueryPathFollowing_11cfe00
{
public:
    virtual ~IMovementQueryPathFollowing_11cfe00();  // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Slot04();                           // 04
    virtual void Slot05();                           // 05
    virtual void Slot06();                           // 06
    virtual void Slot07();                           // 07
    virtual void Slot08();                           // 08
    virtual void Slot09();                           // 09
    virtual void Slot0A();                           // 0A
    virtual bool QuerySpeed(float a_rotationSpeed, float a_unk80, float a_unk74, float a_unk7C, float* a_speed) = 0;  // 0B
};

class IMovementHandlerAgent_11cfe00
{
public:
    virtual ~IMovementHandlerAgent_11cfe00();                  // 00
    virtual void Slot01();                                     // 01
    virtual void LimitSpeed(MovementData_11cfe00*& a_data) = 0;  // 02
};

// The class of the included header lacks this override and the slots above.
class MovementAgentPathFollowerStandard_11cfe00 :
    public MovementAgent_11cfe00,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing_11cfe00,
    public IMovementSetPathFollowing,
    public IMovementPlayIdleResult,
    public IMovementHandlerAgent_11cfe00
{
public:
    void LimitSpeed(MovementData_11cfe00*& a_data) override;  // compared: 0x11cfe00

    std::uint8_t    unk48[0xC8];  // 48
    BSReadWriteLock pathLock;     // 110
};
static_assert(sizeof(MovementAgentPathFollowerStandard_11cfe00) == 0x118, "members declared up to the path lock");
