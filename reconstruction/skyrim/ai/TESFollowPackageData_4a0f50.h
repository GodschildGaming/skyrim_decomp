// Source exposure: mixed (the pinned image listing; the executable's RTTI; community headers through the merged headers included).
// Code origin: adapted from the merged unit skyrim/ai/TESUseItemPackageData_4a15a0, with the radius read first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFollowPackageData_4a0f50: EXE_RTTI; there without the suffix
// location, radius, unk14: GUESS(low)
// TESPackageData, LoadGame, BGSLoadFormBuffer, PackageLocation_4a3370: from skyrim/ai/TESEatPackageData_4a0830.h, labelled there or in the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/TESEatPackageData_4a0830.h"

// TESFollowPackageData; the header TESFollowPackageData.h uses a TESPackageData that stops after Copy, so it has no slot
// for LoadGame.
class TESFollowPackageData_4a0f50 : public TESPackageData
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 05, compared: 0x4a0f50

    PackageLocation_4a3370* location;  // 08
    float                   radius;    // 10
    std::uint32_t           unk14;     // 14
};
static_assert(offsetof(TESFollowPackageData_4a0f50, location) == 0x8, "TESFollowPackageData_4a0f50::location offset");
static_assert(offsetof(TESFollowPackageData_4a0f50, radius) == 0x10, "TESFollowPackageData_4a0f50::radius offset");
static_assert(sizeof(TESFollowPackageData_4a0f50) == 0x18, "TESFollowPackageData_4a0f50 size");
