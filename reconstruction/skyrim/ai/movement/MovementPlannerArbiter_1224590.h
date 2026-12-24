// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerArbiter, MovementArbiter, IMovementPlannerSetArbitration, BSIntrusiveRefCounted: EXE_RTTI STANDIN; partial views, the interface declares only its destructor and leaves out its own base
// IMovementState, movementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta: EXE_RTTI; named by the type descriptor of the tracker
// NullPlannerTracker, tracker: GUESS(low); presumably the accessor of the shared tracker that does nothing
// unk20, unk24, unk28, unk30, unk48, unk50, unk58, unk60, unk68, a_size: GUESS(low)
// MovementAgentNullTracker, IMovementAgentDataTracker: from MovementAgentNullTracker.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/movement/MovementAgentNullTracker.h"

class IMovementState;
struct IMovementPlannerAgent;
class MovementPlannerAgentReturnDataSmallDelta;

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementArbiter();           // callee at 0x12207f0
    virtual ~MovementArbiter();  // 00; callee at 0x1220890

    IMovementState* movementState;  // 10
};
static_assert(offsetof(MovementArbiter, movementState) == 0x10, "MovementArbiter::movementState offset");
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

struct IMovementPlannerSetArbitration
{
    // Sets up nothing of its own.
    IMovementPlannerSetArbitration() {}
    virtual ~IMovementPlannerSetArbitration();  // 00; callee at 0x1226a90
};

// Presumably the one tracker for planner agents that need no tracking.
inline IMovementAgentDataTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta>* NullPlannerTracker()
{
    static MovementAgentNullTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta> tracker;
    return &tracker;
}

class MovementPlannerArbiter : public MovementArbiter, public IMovementPlannerSetArbitration
{
public:
    // Starts with the flag set, the array and the pointers empty and the shared tracker.
    MovementPlannerArbiter() :
        unk20(0),
        unk24(true),
        unk28(0),
        unk48(nullptr),
        unk50(nullptr),
        unk58(nullptr),
        unk60(nullptr),
        unk68(NullPlannerTracker())
    {
    }

    std::uint32_t   unk20;  // 20
    bool            unk24;  // 24
    std::uint32_t   unk28;  // 28
    BSTArray<void*> unk30;  // 30
    void*           unk48;  // 48
    void*           unk50;  // 50
    void*           unk58;  // 58
    void*           unk60;  // 60
    IMovementAgentDataTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta>* unk68;  // 68
};
static_assert(offsetof(MovementPlannerArbiter, unk20) == 0x20, "MovementPlannerArbiter::unk20 offset");
static_assert(offsetof(MovementPlannerArbiter, unk24) == 0x24, "MovementPlannerArbiter::unk24 offset");
static_assert(offsetof(MovementPlannerArbiter, unk28) == 0x28, "MovementPlannerArbiter::unk28 offset");
static_assert(offsetof(MovementPlannerArbiter, unk30) == 0x30, "MovementPlannerArbiter::unk30 offset");
static_assert(offsetof(MovementPlannerArbiter, unk48) == 0x48, "MovementPlannerArbiter::unk48 offset");
static_assert(offsetof(MovementPlannerArbiter, unk50) == 0x50, "MovementPlannerArbiter::unk50 offset");
static_assert(offsetof(MovementPlannerArbiter, unk58) == 0x58, "MovementPlannerArbiter::unk58 offset");
static_assert(offsetof(MovementPlannerArbiter, unk60) == 0x60, "MovementPlannerArbiter::unk60 offset");
static_assert(offsetof(MovementPlannerArbiter, unk68) == 0x68, "MovementPlannerArbiter::unk68 offset");
static_assert(sizeof(MovementPlannerArbiter) == 0x70, "the allocation size the creator requests");
