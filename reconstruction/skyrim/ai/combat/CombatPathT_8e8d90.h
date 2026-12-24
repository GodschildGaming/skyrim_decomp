// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestStandard, CombatPathRequestGeneric, CombatPathDestination, CombatPathDestinationNone, CombatPathDestinationRef: EXE_RTTI; the names, the bases and the offsets of the bases are those of the image's type descriptors
// CombatPathingRequest, CombatPathingRequestStandard, CombatPathingRequestGeneric, CombatPathingSearchPolicyStandard: EXE_RTTI; same source
// BSPathingRequest, PathingRequest: EXE_RTTI STANDIN; the base BSIntrusiveRefCounted is left out and its counter declared here
// CombatObject: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view without the slots past the destructor
// AITimer, aiTimer, timer, STATE, actorhandle, last_state, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the combat path and its timer
// pathState, pathSpeed, pathTimer: GUESS(low); the CrashLogger layout calls them state, speed and timer
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _ptr, BSPointerHandle, _handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the creators construct is declared
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestinationPlace: STANDIN GUESS(low); a type for the position and pointer that the destinations keep together
// CombatPathingSearchPolicy: EXE_RTTI STANDIN; the empty base that the type descriptor of the navmesh search lists for the search rules
// GoalPolicy, SearchPolicy, goalPolicy, searchPolicy, Request, Destination, pathingRequest, unk00, BSPathingRequest::unk08, unk08, unk09, unk0A, unk0B, unk0C, unk10, unk20, unk24, unk100, unk104, unk108, unk110, g_zeroPoint331c458, g_float19675c0, a_size, a_other: GUESS(low)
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
    // Starts at zero.
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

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
    CombatPath() {}

    BSPointerHandle<Actor> actorhandle;      // 10
    STATE                  pathState;        // 14
    STATE                  last_state;       // 18
    std::uint32_t          pathSpeed;        // 1C
    AITimer                PathRetryTimer;   // 20
    AITimer                pathTimer;        // 28
    BSTSmartPointer<void>  speedcontroller;  // 30
};
static_assert(offsetof(CombatPath, actorhandle) == 0x10, "CombatPath::actorhandle offset");
static_assert(offsetof(CombatPath, pathState) == 0x14, "CombatPath::pathState offset");
static_assert(offsetof(CombatPath, last_state) == 0x18, "CombatPath::last_state offset");
static_assert(offsetof(CombatPath, pathSpeed) == 0x1C, "CombatPath::pathSpeed offset");
static_assert(offsetof(CombatPath, PathRetryTimer) == 0x20, "CombatPath::PathRetryTimer offset");
static_assert(offsetof(CombatPath, pathTimer) == 0x28, "CombatPath::pathTimer offset");
static_assert(offsetof(CombatPath, speedcontroller) == 0x30, "CombatPath::speedcontroller offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// The base of the pathing requests, with the reference count that follows its vftable pointer.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0xF0];  // 10
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
    ~PathingRequest() override;
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// The base of the combat pathing requests. What its members hold is not known.
class CombatPathingRequest : public PathingRequest
{
public:
    CombatPathingRequest();  // callee at 0x8e4d90
    ~CombatPathingRequest() override;

    std::uint32_t         unk100;  // 100
    std::uint32_t         unk104;  // 104
    float                 unk108;  // 108
    BSTSmartPointer<void> unk110;  // 110
};
static_assert(offsetof(CombatPathingRequest, unk104) == 0x104, "CombatPathingRequest::unk104 offset");
static_assert(offsetof(CombatPathingRequest, unk108) == 0x108, "CombatPathingRequest::unk108 offset");
static_assert(offsetof(CombatPathingRequest, unk110) == 0x110, "CombatPathingRequest::unk110 offset");
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// A plain combat request adds nothing to its base.
class CombatPathingRequestStandard : public CombatPathingRequest
{
};
static_assert(sizeof(CombatPathingRequestStandard) == 0x118, "CombatPathingRequestStandard size");

// A combat request with its own goal and search rules.
template <class GoalPolicy, class SearchPolicy>
class CombatPathingRequestGeneric : public CombatPathingRequest
{
public:
    GoalPolicy   goalPolicy;    // 118
    SearchPolicy searchPolicy;  // follows the goal policy
};

class CombatPathRequestStandard : public CombatPathRequest<CombatPathingRequestStandard>
{
};
static_assert(sizeof(CombatPathRequestStandard) == 0x8, "CombatPathRequestStandard size");

// The request half of a path whose request is a generic one: it keeps its own copy of the goal and search rules.
template <class GoalPolicy, class SearchPolicy>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<GoalPolicy, SearchPolicy>>
{
public:
    GoalPolicy   goalPolicy;    // 08
    SearchPolicy searchPolicy;  // follows the goal policy
};

// The base of the search rules. It has no data.
class CombatPathingSearchPolicy
{
};

// The usual search rules: an object that is not there at first and switches that start off. One switch is never set.
class CombatPathingSearchPolicyStandard : public CombatPathingSearchPolicy
{
public:
    // Starts without the object and with every known switch off.
    CombatPathingSearchPolicyStandard() :
        unk00(nullptr),
        unk08(false),
        unk09(false),
        unk0B(false)
    {
    }

    void* unk00;  // 00
    bool  unk08;  // 08
    bool  unk09;  // 09
    bool  unk0A;  // 0A
    bool  unk0B;  // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");

// The destination half of a combat path.
class CombatPathDestination
{
};

class CombatPathDestinationNone : public CombatPathDestination
{
};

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

// A combat path made of its request and destination halves. Its slots past the destructor are not declared here.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
};
static_assert(sizeof(CombatPathT<CombatPathRequestStandard, CombatPathDestinationRef>) == 0x78, "the allocation size the creator requests");
