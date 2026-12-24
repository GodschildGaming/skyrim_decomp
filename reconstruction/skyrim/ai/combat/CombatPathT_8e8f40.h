// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal, CombatPathRequestFlight, CombatPathRequestHover, CombatPathRequestFlyingAttack: EXE_RTTI; the names, the bases and the offsets of the bases are those of the image's type descriptors
// CombatPathDestination, CombatPathDestinationNone, CombatPathDestinationLocations, CombatPathDestinationRef, CombatPathDestinationRefs: EXE_RTTI; same source
// CombatPathingRequest, CombatPathingRequestAdapter, CombatPathingRequestMultiGoal, PathingRequestFly, PathingRequestFlyHover, PathingRequestFlyAction: EXE_RTTI; only the names are used
// CombatObject: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view without the slots past the destructor
// AITimer, aiTimer, timer, STATE, actorhandle, last_state, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the combat path and its timer
// pathState, pathSpeed, pathTimer: GUESS(low); the CrashLogger layout calls them state, speed and timer
// BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _ptr, BSPointerHandle, _handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the creators construct is declared
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hTarget: SYMBOLS(fo4-pdb)
// DestinationPlace: STANDIN GUESS(low); a type for the position and pointer that the destinations keep together
// Request, Destination, Adapted, pathingRequest, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk30, g_zeroPoint331c458, g_float19675c0, a_size, a_other: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "gamebryo/nimain/NiObject.h"

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An engine array. The element types are not known here, and nothing compared releases one.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();  // releases the elements; declared only, for when a later member fails to construct
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// How a smart pointer counts its object. It has no data; that the pointer class derives from it is a
// guess, which gives the image's offset for the destination half of a path.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();  // gives the reference back; declared only

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<void>) == 0x8, "BSTSmartPointer size");

class Actor;

// A handle to a reference; zero is no reference.
template <class T>
class BSPointerHandle
{
public:
    // Starts without a reference.
    BSPointerHandle() : _handle(0) {}

    std::uint32_t _handle;  // 0
};

struct AITimer
{
    // Starts at zero.
    AITimer() :
        aiTimer(0.0f),
        timer(0.0f)
    {
    }

    float aiTimer;  // 0
    float timer;    // 4
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class NiPoint3
{
public:
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;
extern const float g_float19675c0;  // holds minus one

enum class STATE : std::int32_t;

class CombatPath : public CombatObject
{
public:
    // Starts without an actor or a speed controller and with both timers at zero.
    CombatPath() :
        speedcontroller(nullptr)
    {
    }

    BSPointerHandle<Actor> actorhandle;      // 10
    STATE                  pathState;        // 14
    STATE                  last_state;       // 18
    std::uint32_t          pathSpeed;        // 1C
    AITimer                PathRetryTimer;   // 20
    AITimer                pathTimer;        // 28
    void*                  speedcontroller;  // 30
};
static_assert(offsetof(CombatPath, actorhandle) == 0x10, "CombatPath::actorhandle offset");
static_assert(offsetof(CombatPath, pathState) == 0x14, "CombatPath::pathState offset");
static_assert(offsetof(CombatPath, last_state) == 0x18, "CombatPath::last_state offset");
static_assert(offsetof(CombatPath, pathSpeed) == 0x1C, "CombatPath::pathSpeed offset");
static_assert(offsetof(CombatPath, PathRetryTimer) == 0x20, "CombatPath::PathRetryTimer offset");
static_assert(offsetof(CombatPath, pathTimer) == 0x28, "CombatPath::pathTimer offset");
static_assert(offsetof(CombatPath, speedcontroller) == 0x30, "CombatPath::speedcontroller offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

class CombatPathingRequest;
class CombatPathingRequestAdapter;
class CombatPathingRequestMultiGoal;
class PathingRequestFly;
class PathingRequestFlyHover;
class PathingRequestFlyAction;

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    CombatPathRequestWeightedMultiGoal();  // callee at 0x8da690

    BSTArray<void*> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "CombatPathRequestWeightedMultiGoal size");

class CombatPathRequestFlight : public CombatPathRequestAdapter<PathingRequestFly>
{
public:
    CombatPathRequestFlight();  // callee at 0x8daed0
};
static_assert(sizeof(CombatPathRequestFlight) == 0x8, "CombatPathRequestFlight size");

class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    CombatPathRequestHover();  // callee at 0x8db2c0

    BSTArray<void*> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");

class CombatPathRequestFlyingAttack : public CombatPathRequestAdapter<PathingRequestFlyAction>
{
public:
    CombatPathRequestFlyingAttack();  // callee at 0x8db700

    BSPointerHandle<Actor> hTarget;  // 08
};
static_assert(sizeof(CombatPathRequestFlyingAttack) == 0x10, "CombatPathRequestFlyingAttack size");

// The destination half of a combat path.
class CombatPathDestination
{
};

class CombatPathDestinationNone : public CombatPathDestination
{
};

class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    // Starts without a location.
    CombatPathDestinationLocations() {}

    BSTArray<void*> unk00;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");

// A place: a position and an object, presumably the cell or space it lies in.
struct DestinationPlace
{
    // Starts at the engine's zero point without an object.
    DestinationPlace() :
        unk00(g_zeroPoint331c458),
        unk10(nullptr)
    {
    }

    NiPoint3 unk00;  // 00
    void*    unk10;  // 10
};
static_assert(sizeof(DestinationPlace) == 0x18, "DestinationPlace size");

class CombatPathDestinationRef : public CombatPathDestination
{
public:
    // Starts without a reference and at the zero point; the minus one presumably means unset.
    CombatPathDestinationRef() :
        unk20(g_float19675c0)
    {
    }

    BSPointerHandle<Actor> unk00;  // 00
    DestinationPlace       unk08;  // 08
    float                  unk20;  // 20
    AITimer                unk24;  // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    CombatPathDestinationRefs();  // callee at 0x8eeff0

    BSTArray<void*> unk30;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");

// A combat path made of its request and destination halves. Its slots past the destructor are not declared here.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
};
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>) == 0x60, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationRefs>) == 0x90, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>) == 0x70, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs>) == 0xA0, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>) == 0x78, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>) == 0x58, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestFlyingAttack, CombatPathDestinationNone>) == 0x48, "the allocation size the creator requests");
