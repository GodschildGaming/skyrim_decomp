// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing and the image's run-time type information; the destructor is the body of the merged unmapped/support/MovementPlannerArbiter_1226d10.cpp, the deleting destructor of the same class; the array and pointer names are the community ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerArbiter, MovementArbiter, IMovementPlannerSetArbitration, IMovementInterface, BSIntrusiveRefCounted: STANDIN EXE_RTTI; the interfaces declare only their destructor
// MovementAgentNullTracker, IMovementAgentDataTracker, BSTSingletonImplicit: STANDIN EXE_RTTI; only the destructor is declared, the other virtual functions are not
// IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta: EXE_RTTI; named by the type descriptor of the tracker
// IMovementState, movementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty constructor and the release are declared
// InterfaceRegistry, InterfaceRegistry::RemoveInterface, InterfaceName, g_plannerInterfaceName, Slot01, Slot02, Slot03, registry: GUESS(low); the names the merged deleting destructor at 0x1226d10 gives them
// PlannerAgent, NullPlannerTracker, s_tracker, BSTArrayHeapAllocator::Free, Agent, Data, a_name, object, tracker, unk00, unk04, unk0C, unk20, unk24, unk28, unk30, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class IMovementState;
struct IMovementPlannerAgent;
class MovementPlannerAgentReturnDataSmallDelta;

struct InterfaceName
{
    std::uint8_t unk00[0x08];  // 00
};

extern const InterfaceName g_plannerInterfaceName;  // 0x3351000

// guess: the object that knows which interfaces the owner of the arbiter offers.
class InterfaceRegistry
{
public:
    virtual ~InterfaceRegistry();                                // 00
    virtual void Slot01();                                       // 01
    virtual void Slot02();                                       // 02
    virtual void Slot03();                                       // 03
    virtual void RemoveInterface(const InterfaceName& a_name);   // 04
};

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    MovementArbiter();           // callee at 0x12207f0
    virtual ~MovementArbiter();  // 00; callee at 0x1220890

    IMovementState* movementState;  // 10
};
static_assert(offsetof(MovementArbiter, movementState) == 0x10, "MovementArbiter::movementState offset");
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00; callee at 0x1215fa0
};

struct IMovementPlannerSetArbitration : public IMovementInterface
{
    // Has nothing of its own to release; the separate copy is at 0x1226a90.
    ~IMovementPlannerSetArbitration() override {}
};
static_assert(sizeof(IMovementPlannerSetArbitration) == 0x08, "IMovementPlannerSetArbitration size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();
};

// Frees the storage and forgets the elements, which need no destructor of their own here.
template <class T>
inline BSTArray<T>::~BSTArray()
{
    if (_data) {
        Free();
        _size = 0;
    }
}
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// guess: an object counted like the movement agents, deleted through its first virtual slot.
class PlannerAgent
{
public:
    virtual ~PlannerAgent();  // 00

    long refCount;  // 08
};
static_assert(offsetof(PlannerAgent, refCount) == 0x08, "PlannerAgent::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Drops the reference and deletes the object with the last one.
    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        // atomic: the count is shared between threads
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<PlannerAgent>) == 0x08, "BSTSmartPointer size");

// The singleton base adds no data; its functions are not declared.
template <class T>
class BSTSingletonImplicit
{
};

template <class Agent, class Data>
class IMovementAgentDataTracker
{
public:
    // Has nothing to release.
    virtual ~IMovementAgentDataTracker() {}  // 00
};

template <class Agent, class Data>
class MovementAgentNullTracker : public IMovementAgentDataTracker<Agent, Data>, public BSTSingletonImplicit<MovementAgentNullTracker<Agent, Data>>
{
};

// Presumably the one tracker for planner agents that need no tracking.
inline IMovementAgentDataTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta>* NullPlannerTracker()
{
    static MovementAgentNullTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta> s_tracker;
    return &s_tracker;
}

class MovementPlannerArbiter : public MovementArbiter, public IMovementPlannerSetArbitration
{
public:
    // Starts with the flag at 0x24 set, no array elements, no objects and the shared tracker.
    MovementPlannerArbiter();            // compared: 0x12247c0
    // Takes the interface out of the registry, then releases the objects and the array.
    ~MovementPlannerArbiter() override;  // compared: 0x12248c0

    std::uint32_t                 unk20;     // 20
    bool                          unk24;     // 24
    std::uint32_t                 unk28;     // 28
    BSTArray<void*>               unk30;     // 30
    BSTSmartPointer<PlannerAgent> unk48;     // 48
    BSTSmartPointer<PlannerAgent> unk50;     // 50
    BSTSmartPointer<PlannerAgent> unk58;     // 58
    InterfaceRegistry*            registry;  // 60
    IMovementAgentDataTracker<IMovementPlannerAgent, MovementPlannerAgentReturnDataSmallDelta>* tracker;  // 68
};
static_assert(offsetof(MovementPlannerArbiter, unk20) == 0x20, "MovementPlannerArbiter::unk20 offset");
static_assert(offsetof(MovementPlannerArbiter, unk24) == 0x24, "MovementPlannerArbiter::unk24 offset");
static_assert(offsetof(MovementPlannerArbiter, unk28) == 0x28, "MovementPlannerArbiter::unk28 offset");
static_assert(offsetof(MovementPlannerArbiter, unk30) == 0x30, "MovementPlannerArbiter::unk30 offset");
static_assert(offsetof(MovementPlannerArbiter, unk48) == 0x48, "MovementPlannerArbiter::unk48 offset");
static_assert(offsetof(MovementPlannerArbiter, unk50) == 0x50, "MovementPlannerArbiter::unk50 offset");
static_assert(offsetof(MovementPlannerArbiter, unk58) == 0x58, "MovementPlannerArbiter::unk58 offset");
static_assert(offsetof(MovementPlannerArbiter, registry) == 0x60, "MovementPlannerArbiter::registry offset");
static_assert(offsetof(MovementPlannerArbiter, tracker) == 0x68, "MovementPlannerArbiter::tracker offset");
static_assert(sizeof(MovementPlannerArbiter) == 0x70, "MovementPlannerArbiter size");
