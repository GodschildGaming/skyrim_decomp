// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageNewPath, MovementMessagePathComplete, MovementMessagePathFailed, MovementMessagePathEvent: EXE_RTTI STANDIN; named by the type descriptors of the creators and of the classes' virtual tables
// MovementMessageActivateDoor, MovementMessageDoor, IPathFollowerAction, MovementMessageWarpToLocation, MovementMessageWarpToMultiple: EXE_RTTI STANDIN; named by the same type descriptors
// MovementMessage: EXE_RTTI STANDIN; the base every one of these type descriptors lists, a partial view that declares only the destructor slot
// BSIntrusiveRefCounted, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty start
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// NiPoint3, x, y, z, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the constructor at 0x11b65c0 is matched under placeholder names in unmapped/support/Object11b65c0
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); member names of BSPathingLocation
// BSPathingCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// position: GUESS(low); named as in the matched constructor
// location, angle, warpTargets: GUESS(low); named as in the merged units of the two warp messages
// MovementPathRef, Shared11d7300: GUESS(low); the shared objects the messages hold, named as in the merged destructors
// unk0C, unk10, unk18, a_size: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the point the angle starts from, named for its address
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BSPathingCell;
class MovementPathRef;
class Shared11d7300;
struct BSNavmeshInfo;

// The reference count of a shared object.
struct BSIntrusiveRefCounted
{
    // Starts without holders.
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// A counted pointer. Only the empty start is declared; nothing compared here releases one.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    T* _ptr;  // 00
};

class NiPoint3
{
public:
    // Copies one coordinate at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;

// A position on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();  // callee at 0x11b65c0

    float                          position[3];       // 00
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
};
static_assert(offsetof(BSPathingLocation, navMeshInfo) == 0x10, "BSPathingLocation::navMeshInfo offset");
static_assert(offsetof(BSPathingLocation, navMeshInfoArray) == 0x18, "BSPathingLocation::navMeshInfoArray offset");
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A message to an actor's movement system.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    MovementMessage() {}
    virtual ~MovementMessage();  // 00; callee at 0x1236d50

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(MovementMessage, _refCount) == 0x08, "MovementMessage::_refCount offset");
static_assert(offsetof(MovementMessage, unk0C) == 0x0C, "MovementMessage::unk0C offset");
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// The shared part of the messages about a path.
class MovementMessagePathEvent : public MovementMessage
{
public:
    BSTSmartPointer<MovementPathRef> unk10;  // 10
};
static_assert(offsetof(MovementMessagePathEvent, unk10) == 0x10, "MovementMessagePathEvent::unk10 offset");
static_assert(sizeof(MovementMessagePathEvent) == 0x18, "MovementMessagePathEvent size");

// Presumably says that a new path is ready.
class MovementMessageNewPath : public MovementMessagePathEvent
{
};
static_assert(sizeof(MovementMessageNewPath) == 0x18, "the allocation size the creator requests");

// Presumably says that a path was followed to its end.
class MovementMessagePathComplete : public MovementMessagePathEvent
{
public:
    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(offsetof(MovementMessagePathComplete, unk18) == 0x18, "MovementMessagePathComplete::unk18 offset");
static_assert(sizeof(MovementMessagePathComplete) == 0x20, "the allocation size the creator requests");

// Presumably says that a path could not be found or followed.
class MovementMessagePathFailed : public MovementMessagePathEvent
{
public:
    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(offsetof(MovementMessagePathFailed, unk18) == 0x18, "MovementMessagePathFailed::unk18 offset");
static_assert(sizeof(MovementMessagePathFailed) == 0x20, "the allocation size the creator requests");

// The shared part of the messages about a door.
class MovementMessageDoor : public MovementMessage
{
public:
    BSTSmartPointer<MovementPathRef> unk10;  // 10
};
static_assert(offsetof(MovementMessageDoor, unk10) == 0x10, "MovementMessageDoor::unk10 offset");
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");

// An action the path follower carries out on its way.
struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();  // 00; callee at 0x11d2460
};
static_assert(sizeof(IPathFollowerAction) == 0x8, "IPathFollowerAction size");

// Presumably asks an actor to open the door on its path.
class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "the allocation size the creator requests");

// Presumably moves an actor to a location at once.
class MovementMessageWarpToLocation : public MovementMessage
{
public:
    // Starts at an unset location with the shared start angle.
    MovementMessageWarpToLocation() : angle(g_zeroPoint331c458) {}

    BSPathingLocation location;  // 10
    NiPoint3          angle;     // 40
};
static_assert(offsetof(MovementMessageWarpToLocation, location) == 0x10, "MovementMessageWarpToLocation::location offset");
static_assert(offsetof(MovementMessageWarpToLocation, angle) == 0x40, "MovementMessageWarpToLocation::angle offset");
static_assert(sizeof(MovementMessageWarpToLocation) == 0x50, "the allocation size the creator requests");

// Presumably offers an actor several locations to be moved to.
class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    BSTArray<MovementMessageWarpToLocation> warpTargets;  // 10
};
static_assert(offsetof(MovementMessageWarpToMultiple, warpTargets) == 0x10, "MovementMessageWarpToMultiple::warpTargets offset");
static_assert(sizeof(MovementMessageWarpToMultiple) == 0x28, "the allocation size the creator requests");
