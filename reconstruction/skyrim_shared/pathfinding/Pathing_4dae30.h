// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// Pathing::Function4dae30, Pathing::Function4db240, a_ref, a_result, a_info, kPathingMemContext: GUESS(low)
// TESObjectREFR, TESObjectREFR::parentCell, TESObjectCELL, TESWorldSpace, NiPoint3, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// TESObjectREFR::position, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/PathingCell.h"

struct NiPoint3
{
    float x;
    float y;
    float z;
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

class TESObjectREFR : public TESForm
{
public:
    TESWorldSpace* GetWorldSpace() const;

    std::uint8_t   unk20[0x34];  // 20
    NiPoint3       position;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

template <class T>
class BSTSmartPointer;

class Pathing
{
public:
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result);
    bool Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_result);  // compared: 0x4dae30
};
