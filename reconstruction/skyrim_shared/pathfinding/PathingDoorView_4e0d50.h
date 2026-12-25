// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathingDoorView, BSPathingDoorView: EXE_RTTI; PathingDoor and BSPathingDoor, whose merged header PathingDoor_4e2030.h has no constructors
// BSPathingLocationView, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// doorID, door, thisSideDoorLocation, otherSideDoorLocation: SYMBOLS(fo4-pdb)
// kLocationFlag2, SetFlags, a_flags, a_set, unk0C, unk2C, a_doorID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPathingLocationView
{
    BSPathingLocationView();   // callee at 0x11b65c0
    ~BSPathingLocationView();  // not compared here

    // Sets or clears some of the location flags.
    void SetFlags(std::uint8_t a_flags, bool a_set)
    {
        if (a_set) {
            flags |= a_flags;
        } else {
            flags &= ~a_flags;
        }
    }

    float         location[3];       // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocationView) == 0x30, "BSPathingLocationView size");
static_assert(offsetof(BSPathingLocationView, flags) == 0x2A, "flags offset");

class BSPathingDoorView
{
public:
    BSPathingDoorView() : refCount(0) {}
    virtual ~BSPathingDoorView() {}

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSPathingDoorView) == 0x10, "BSPathingDoorView size");

class PathingDoorView : public BSPathingDoorView
{
public:
    // guess: the bit both constructors set on the two sides of a door; its meaning is not known.
    static constexpr std::uint8_t kLocationFlag2 = 0x02;

    PathingDoorView();                                 // compared: 0x4e0d50
    explicit PathingDoorView(std::uint32_t a_doorID);  // compared: 0x4e0e00
    ~PathingDoorView() override;

    std::uint32_t         doorID;                 // 10
    std::uint32_t         door;                   // 14, reference handle
    BSPathingLocationView thisSideDoorLocation;   // 18
    BSPathingLocationView otherSideDoorLocation;  // 48
};
static_assert(offsetof(PathingDoorView, thisSideDoorLocation) == 0x18, "thisSideDoorLocation offset");
static_assert(sizeof(PathingDoorView) == 0x78, "PathingDoorView size");
