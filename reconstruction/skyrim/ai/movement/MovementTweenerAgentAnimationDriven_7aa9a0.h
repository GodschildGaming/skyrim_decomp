// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentAnimationDriven, MovementTweenerAgentNodeFollower, MovementTweenerAgent, IMovementTweenerAgent, ITweenerNodeFollowerSetup: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructors and leave out their own bases
// unk20, unk24, unk28, unk30, unk38, lock, referenceHandle: GUESS(low)
// FollowerPtr38, object: STANDIN GUESS(low); an owning pointer, which the unwinding releases
// g_invalidHandle219e55c: GUESS(low); the empty reference handle, named for its address
// MovementAgent: from MovementPathManagerAgentLoadedAreaMonitor_12273f0.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

extern const std::uint32_t g_invalidHandle219e55c;

struct IMovementTweenerAgent
{
    virtual ~IMovementTweenerAgent();  // 00
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
public:
    MovementTweenerAgent();  // callee at 0x1232910
};
static_assert(sizeof(MovementTweenerAgent) == 0x20, "MovementTweenerAgent size");

class MovementTweenerAgentAnimationDriven : public MovementTweenerAgent
{
public:
    // Starts with every field clear.
    MovementTweenerAgentAnimationDriven() :
        unk20(0),
        unk24(0),
        unk28(nullptr),
        unk30(0)
    {
    }

    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    void*         unk28;  // 28
    std::uint32_t unk30;  // 30
};
static_assert(offsetof(MovementTweenerAgentAnimationDriven, unk20) == 0x20, "MovementTweenerAgentAnimationDriven::unk20 offset");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, unk24) == 0x24, "MovementTweenerAgentAnimationDriven::unk24 offset");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, unk28) == 0x28, "MovementTweenerAgentAnimationDriven::unk28 offset");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, unk30) == 0x30, "MovementTweenerAgentAnimationDriven::unk30 offset");
static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38, "the allocation size the creator requests");

class ITweenerNodeFollowerSetup
{
public:
    virtual ~ITweenerNodeFollowerSetup();  // 00; callee at 0x7ab9a0
};

// Presumably an owning pointer.
struct FollowerPtr38
{
    // Starts empty.
    FollowerPtr38() : object(nullptr) {}
    ~FollowerPtr38();  // callee at 0x152030

    void* object;  // 0
};
static_assert(sizeof(FollowerPtr38) == 0x8, "FollowerPtr38 size");

class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    // Starts with no reference and the other fields clear.
    MovementTweenerAgentNodeFollower() :
        unk28(nullptr),
        unk30(0),
        referenceHandle(g_invalidHandle219e55c)
    {
    }

    void*           unk28;            // 28
    std::uint32_t   unk30;            // 30
    std::uint32_t   referenceHandle;  // 34
    FollowerPtr38   unk38;            // 38
    BSReadWriteLock lock;             // 40
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, unk28) == 0x28, "MovementTweenerAgentNodeFollower::unk28 offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, unk30) == 0x30, "MovementTweenerAgentNodeFollower::unk30 offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, referenceHandle) == 0x34, "MovementTweenerAgentNodeFollower::referenceHandle offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, unk38) == 0x38, "MovementTweenerAgentNodeFollower::unk38 offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, lock) == 0x40, "MovementTweenerAgentNodeFollower::lock offset");
static_assert(sizeof(MovementTweenerAgentNodeFollower) == 0x48, "the allocation size the creator requests");
