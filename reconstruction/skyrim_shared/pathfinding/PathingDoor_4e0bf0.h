// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingDoor, PathingDoor: EXE_RTTI STANDIN; the bases and names from the type descriptors of the creator and of the class's virtual table. The CrashLogger PDB names the function after a CombatPathingRequestGeneric creator, which those descriptors contradict
// DoorID, hDoor: SYMBOLS(fo4-pdb); the names the merged units PathingDoor_4e0f00.h and PathingDoor_4e0f60.h use
// BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::SetFlag, BSPathingLocation::kFlag2, a_flag, unk00, unk18, unk2C, unk48, a_size: GUESS(low); the meaning of the flag is not known
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSIntrusiveRefCounted: from BSPathingSolution_11d70c0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"
#include "BSPathingSolution_11d70c0.h"

// A place on the navmesh.
class BSPathingLocation
{
public:
    static constexpr std::uint8_t kFlag2 = 2;

    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    // Sets one of the location's flags.
    void SetFlag(std::uint8_t a_flag)
    {
        flags |= a_flag;
    }

    std::uint32_t unk00[0x4];        // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The base of the doors that paths can lead through.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    // Sets up nothing but the reference count.
    BSPathingDoor() {}
    virtual ~BSPathingDoor();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// A door that joins two places on the navmesh.
class PathingDoor : public BSPathingDoor
{
public:
    // Starts without a door and marks both of its places.
    PathingDoor() :
        DoorID(0),
        hDoor(0)
    {
        unk18.SetFlag(BSPathingLocation::kFlag2);
        unk48.SetFlag(BSPathingLocation::kFlag2);
    }

    std::uint32_t     DoorID;  // 10
    std::uint32_t     hDoor;   // 14
    BSPathingLocation unk18;   // 18
    BSPathingLocation unk48;   // 48
};
static_assert(offsetof(PathingDoor, DoorID) == 0x10, "PathingDoor::DoorID offset");
static_assert(offsetof(PathingDoor, hDoor) == 0x14, "PathingDoor::hDoor offset");
static_assert(offsetof(PathingDoor, unk18) == 0x18, "PathingDoor::unk18 offset");
static_assert(offsetof(PathingDoor, unk48) == 0x48, "PathingDoor::unk48 offset");
static_assert(sizeof(PathingDoor) == 0x78, "the allocation size the creator requests");
