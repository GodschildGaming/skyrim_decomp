// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in the unit skyrim_shared/pathfinding/Pathing_4d74c0 (pull request 3944, not yet on main); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_cell, a_cellOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PathingCellInfo, worldSpaceID, cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z, BGSWorldLocation, BGSWorldLocation::pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellOrWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// Function4d7630, Function4db240, kPathingMemContext, a_info, a_outCell, a_outWorld, position, BSPathingLocation::unk0C, BGSWorldLocation::unk0C, BGSWorldLocation::location, refCount, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// TESWorldSpace is declared here because TESWorldSpace_30e860.h leaves out the form base that holds the id read below.
class TESWorldSpace : public TESForm
{
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& position);
};

class TESObjectCELL : public TESForm
{
};

class BGSWorldLocation
{
public:
    bool GetCellOrWorld(TESObjectCELL** a_outCell, TESWorldSpace** a_outWorld) const;

    NiPoint3      pos;       // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      location;  // 10
};
static_assert(offsetof(BGSWorldLocation, location) == 0x10, "BGSWorldLocation::location offset");

// Same fields as in PathingCell.h, which is not included because it brings a BSPathingCell without the
// virtual destructor needed here.
struct PathingCellInfo
{
    FormID worldSpaceID;  // 00
    FormID cellID;        // 04
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives its reference back.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held != nullptr && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* _ptr;  // 00
};

class BSNavmeshInfo;

class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);
    ~BSPathingLocation();

    NiPoint3 location;                           // 00
    std::uint32_t unk0C;                         // 0C
    BSNavmeshInfo* navMeshInfo;                  // 10
    void* navMeshInfoArray;                      // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;                      // 28
    std::uint8_t flags;                          // 2A
    std::uint8_t clientData;                     // 2B
    std::uint32_t unk2C;                         // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_cellOut);
    BSPathingLocation Function4d7630(const BGSWorldLocation& a_location);  // compared: 0x4d7630
};
