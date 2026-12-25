// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140db1240.cpp:1
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: GUESS(low); the name the merged header skyrim_shared/refs/BSPointerHandleSmartPointer.h uses
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor, currentProcess, boolFlags, kMovementBlocked, AIProcess, processLevel, TESPackage, procedureType, PlayerCharacter, TESObjectREFR, OBJ_REFR, data, objectReference, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue, TESObjectDOOR, DoorTeleportData, TESObjectREFR::CreateRefHandle, BSIntrusiveRefCounted, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::ActivateRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::OnActivateDoor, Actor::IsEscortingPlayer, Actor::ClearPath, AIProcess::SetApproachingAutoTeleportDoor, AIProcess::GetDoorActivated, AIProcess::SetDoorActivated, AIProcess::FindSpecialIdletoPlay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::IsSleepingorResting, MovementMessage, MovementMessageDoor, MovementMessageActivateDoor, spDoor, BSPathingDoor, BSPathingDoor::GetType, PathingDoor, PathingDoor::QDoor, TESObjectDOOR::QHidden, IncRef, DecRef, Acquire, Release, uiRefCount, pPtr, GetPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::GetRunOncePackage, PathingDoor::GetClassType: GUESS(low); after the comments of the cited sibling
// g_player3230778: GUESS(low); the player, as in the merged unit bsscript/Actor_6abc00.h
// kActionActivate, kProcedureWarnToLeave: GUESS(low) STANDIN
// unk000, unk08, unk100, unk20, unk30, unk60: GUESS(low) STANDIN
// Adapted bodies: IncRef, DecRef, Acquire, Release, BSTSmartPointer, ~BSTSmartPointer are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427338a0.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162
// CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT): Release
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412fc050.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:278
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../refs/BSPointerHandleLookup.h"

class Actor;
class DoorTeleportData;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

inline bool operator==(const ObjectRefHandle& a_left, const ObjectRefHandle& a_right)
{
    return a_left.handle == a_right.handle;
}

namespace BSContainer
{
enum class ForEachResult
{
    kStop = 0,
    kContinue = 1
};
}

class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef()
    {
        // the count is shared across threads
        return _InterlockedIncrement(&uiRefCount);
    }
    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&uiRefCount);
    }

    long uiRefCount;  // 00
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr)
        {
            a_ptr->IncRef();
        }
        return a_ptr;
    }
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0)
        {
            delete a_ptr;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_other) :
        pPtr(a_other.pPtr)
    {
        RefManager<T>::Acquire(a_other.pPtr);
    }
    ~BSTSmartPointer() { RefManager<T>::Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

    T* pPtr;  // 00
};

// A door as the path finding sees it.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();               // 00
    virtual std::uint32_t GetType() const;  // 01
};

class PathingDoor : public BSPathingDoor
{
public:
    static std::uint32_t GetClassType();  // callee at 0x4e0e70

    ObjectRefHandle& QDoor(ObjectRefHandle& a_door) const;  // callee at 0x4e1d00
};

class MovementMessage
{
public:
    virtual ~MovementMessage();

    std::uint8_t unk08[8];  // 08
};

class MovementMessageDoor : public MovementMessage
{
public:
    BSTSmartPointer<BSPathingDoor> spDoor;  // 10
};
static_assert(offsetof(MovementMessageDoor, spDoor) == 0x10, "spDoor offset");

// Tells an actor on a path that it has come to a door.
class MovementMessageActivateDoor : public MovementMessageDoor
{
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
};

class TESObjectDOOR : public TESBoundObject
{
public:
    bool QHidden() const;  // callee at 0x2830d0
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090
    ObjectRefHandle&  CreateRefHandle(ObjectRefHandle& a_handle);  // callee at 0x2f60c0
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
        bool a_defaultProcessingOnly);  // callee at 0x2f11b0

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");

class TESPackage : public TESForm
{
public:
    std::uint8_t  unk20[0xB8];    // 20
    std::uint32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedureType offset");

class AIProcess
{
public:
    void            SetApproachingAutoTeleportDoor(bool a_approaching);                 // callee at 0x703340
    TESPackage*     GetRunOncePackage();                                                // callee at 0x721f50
    ObjectRefHandle& GetDoorActivated(ObjectRefHandle& a_door) const;  // callee at 0x6f6de0
    void            SetDoorActivated(const ObjectRefHandle& a_door, bool a_activated);  // callee at 0x6f6e10
    bool FindSpecialIdletoPlay(Actor& a_actor, std::uint32_t a_action, TESBoundObject* a_object, TESObjectREFR* a_reference);  // callee at 0x6f0800

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "processLevel offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kMovementBlocked = 1 << 27;
    // The default object of the action that an actor plays at a door.
    static constexpr std::uint32_t kActionActivate = 0x37;
    static constexpr std::uint32_t kProcedureWarnToLeave = 0x31;

    // Sends the actor through the door it has come to; tells whether its path goes on after that.
    BSContainer::ForEachResult OnActivateDoor(const MovementMessageActivateDoor& a_message);

    bool IsEscortingPlayer();  // callee at 0x6a00c0
    void ClearPath();          // callee at 0x6a61f0

    std::uint8_t  unk60[0x98];      // 060
    AIProcess*    currentProcess;   // 0F8
    std::uint8_t  unk100[0x104];    // 100
    std::uint32_t boolFlags;        // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
