// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual, MovementAgentPathFollowerFlight, IMovementPlannerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementQueryFlight: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructors and leave out their own bases
// lock, unk38, unk3C, unk40, unk48, unk50, unk54, unk58, unk5C, unk60, unk90, unk98: GUESS(low)
// FlightPtr40, FlightPtr48, object: STANDIN GUESS(low); owning pointers, which the unwinding releases
// ArrayPair15741d0, ArrayPair15741d0::unk00, ArrayPair15741d0::unk18: STANDIN GUESS(low); two arrays in a row
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray.h, labelled there
// MovementAgent, movementState, IMovementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the constructor and the destructor slot are declared
// IMovementPathManagerAgent, BSIntrusiveRefCounted: EXE_RTTI STANDIN; MovementPathManagerAgentLoadedAreaMonitor_12273f0.h also declares them, with a placeholder first slot and without the out-of-line MovementAgent constructor
// refCounted, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class IMovementState;

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementAgent
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementAgent();           // callee at 0x1220020
    virtual ~MovementAgent();  // 00

    BSIntrusiveRefCounted refCounted;     // 08
    IMovementState*       movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00; callee at 0x11d2840
};

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00; callee at 0x11d2850
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00; callee at 0x11cc5a0
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00; callee at 0x11d2860
};

class MovementAgentPathFollowerVirtual :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing     // 30
{
public:
    // Starts with every field clear.
    MovementAgentPathFollowerVirtual() :
        unk40(0),
        unk48(nullptr),
        unk50(nullptr),
        unk58(nullptr)
    {
    }

    BSReadWriteLock lock;   // 38
    std::uint32_t   unk40;  // 40
    void*           unk48;  // 48
    void*           unk50;  // 50
    void*           unk58;  // 58
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, lock) == 0x38, "MovementAgentPathFollowerVirtual::lock offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, unk40) == 0x40, "MovementAgentPathFollowerVirtual::unk40 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, unk48) == 0x48, "MovementAgentPathFollowerVirtual::unk48 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, unk50) == 0x50, "MovementAgentPathFollowerVirtual::unk50 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, unk58) == 0x58, "MovementAgentPathFollowerVirtual::unk58 offset");
static_assert(sizeof(MovementAgentPathFollowerVirtual) == 0x60, "the allocation size the creator requests");

class IMovementQueryFlight
{
public:
    virtual ~IMovementQueryFlight();  // 00; callee at 0x1229660
};

// Presumably an owning pointer.
struct FlightPtr40
{
    // Starts empty.
    FlightPtr40() : object(nullptr) {}
    ~FlightPtr40();  // callee at 0x461720

    void* object;  // 0
};
static_assert(sizeof(FlightPtr40) == 0x8, "FlightPtr40 size");

// Presumably an owning pointer to another type.
struct FlightPtr48
{
    // Starts empty.
    FlightPtr48() : object(nullptr) {}
    ~FlightPtr48();  // callee at 0x47c800

    void* object;  // 0
};
static_assert(sizeof(FlightPtr48) == 0x8, "FlightPtr48 size");

struct ArrayPair15741d0
{
    ArrayPair15741d0();   // callee at 0x15741d0
    ~ArrayPair15741d0();  // callee at 0x12295d0

    BSTArray<void*> unk00;  // 00
    BSTArray<void*> unk18;  // 18
};
static_assert(offsetof(ArrayPair15741d0, unk18) == 0x18, "ArrayPair15741d0::unk18 offset");
static_assert(sizeof(ArrayPair15741d0) == 0x30, "ArrayPair15741d0 size");

class MovementAgentPathFollowerFlight :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementQueryFlight          // 30
{
public:
    // Starts with every field clear.
    MovementAgentPathFollowerFlight() :
        unk38(0),
        unk3C(0.0f),
        unk50(0.0f),
        unk54(0.0f),
        unk58(0),
        unk5C(0),
        unk90(0),
        unk98(nullptr)
    {
    }

    std::uint32_t    unk38;  // 38
    float            unk3C;  // 3C
    FlightPtr40      unk40;  // 40
    FlightPtr48      unk48;  // 48
    float            unk50;  // 50
    float            unk54;  // 54
    std::uint32_t    unk58;  // 58
    std::uint32_t    unk5C;  // 5C
    ArrayPair15741d0 unk60;  // 60
    std::uint32_t    unk90;  // 90
    void*            unk98;  // 98
    BSReadWriteLock  lock;   // A0
};
static_assert(offsetof(MovementAgentPathFollowerFlight, unk38) == 0x38, "MovementAgentPathFollowerFlight::unk38 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk3C) == 0x3C, "MovementAgentPathFollowerFlight::unk3C offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk40) == 0x40, "MovementAgentPathFollowerFlight::unk40 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk48) == 0x48, "MovementAgentPathFollowerFlight::unk48 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk50) == 0x50, "MovementAgentPathFollowerFlight::unk50 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk54) == 0x54, "MovementAgentPathFollowerFlight::unk54 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk58) == 0x58, "MovementAgentPathFollowerFlight::unk58 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk5C) == 0x5C, "MovementAgentPathFollowerFlight::unk5C offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk60) == 0x60, "MovementAgentPathFollowerFlight::unk60 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk90) == 0x90, "MovementAgentPathFollowerFlight::unk90 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk98) == 0x98, "MovementAgentPathFollowerFlight::unk98 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, lock) == 0xA0, "MovementAgentPathFollowerFlight::lock offset");
static_assert(sizeof(MovementAgentPathFollowerFlight) == 0xA8, "the allocation size the creator requests");
