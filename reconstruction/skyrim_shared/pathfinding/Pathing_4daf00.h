// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// Pathing::Function4daf00, Pathing::Function4db240, a_gameCell, a_result, a_info, a_x, a_y, unk20, unk44, kPathingMemContext: GUESS(low)
// TESWorldSpace, TESObjectCELL, TESObjectCELL::GetCoordinates, TESObjectCELL::IsInteriorCell, kIsInteriorCell, cellFlags, cellGameFlags, worldSpace, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/PathingCell.h"

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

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
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result);
    bool Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_result);  // compared: 0x4daf00
};
