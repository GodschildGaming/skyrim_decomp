// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the form id accessors, which follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// GetPathingCell, a_location, a_cell, a_worldSpace, a_cellOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, TESObjectCELL, GetFormID, TESObjectCELL::GetCoordinates, TESObjectCELL::IsInteriorCell, kIsInteriorCell, cellFlags, cellGameFlags, worldSpace, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// Function4db240, a_info, position, unk20, unk44, a_x, a_y, kPathingMemContext, GetCellInfo: GUESS(low)
// PathingCell.h is included for PathingCellInfo and TESForm; the sibling files it cites are for GetType and the CRC setup, which are not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/PathingCell.h"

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
    // Gives the form id.
    FormID GetFormID() const { return formID; }

    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& position);
};

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Gives the form id.
    FormID GetFormID() const { return formID; }

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t   unk20[0x20];    // 20
    std::uint16_t  cellFlags;      // 40
    std::uint16_t  cellGameFlags;  // 42
    std::uint8_t   unk44[0xE4];    // 44
    TESWorldSpace* worldSpace;     // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

template <class T>
class BSTSmartPointer;

class Pathing
{
public:
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_cellOut);
    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
        BSTSmartPointer<BSPathingCell>& a_cellOut);  // compared: 0x4db070
};
