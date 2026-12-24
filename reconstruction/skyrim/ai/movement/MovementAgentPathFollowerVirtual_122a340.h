// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x122a3a0 (reconstruction/skyrim/ai/movement/MovementAgentPathFollowerVirtual_122a3a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing: EXE_RTTI; the compared function stands in slot 1 of the virtual table that belongs to the base at 28
// Slot 1 returns a bool, which the shared IMovementQueryPathFollowing.h does not show; the bases are declared here for that reason.
// IMovementInterface, IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_01, Slot00 through Slot06, unk08, unk48, lock, state, guard, registerInterface, RegisterInterfaces, a_controller: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSReadWriteLock.h"

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t unk08[2];  // 08
};

struct IMovementPlannerAgent
{
    virtual void Slot00();
};

// Only the slots up to slot 6 are declared.
class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementControllerRegisterInterface;

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual bool Unk_01();  // 01
};

class IMovementSetPathFollowing : public IMovementInterface
{
};

// A path follower agent; what the state values mean is not known.
class MovementAgentPathFollowerVirtual :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing     // 30
{
public:
    ~MovementAgentPathFollowerVirtual() override;

    bool Unk_01() override;

    // Fills slot 4 of the first table; a plain member here because the slots before it are not known.
    void RegisterInterfaces(IMovementControllerRegisterInterface* a_controller);

    BSReadWriteLock                       lock;               // 38
    std::uint32_t                         state;              // 40
    std::uint64_t                         unk48[2];           // 48
    IMovementControllerRegisterInterface* registerInterface;  // 58
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, lock) == 0x38, "lock offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, registerInterface) == 0x58, "registerInterface offset");
