// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; a sibling resemblance noted through the merged twin TESAmbushPackageData_49e950; CrashLogger PDB names).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49e950; the other members are copied as the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 resembles the location part (not opened while drafting; the line comes from the merged unit TESAmbushPackageData_49e950; nothing was adapted from it; CC0-1.0)
// TESFollowPackageData, TESFollowPackageData::Copy: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// location, radius, unk14: GUESS(low)
// TESPackageData, Payload49e950, TESForm: from skyrim/ai/TESAmbushPackageData_49e950.h, labelled there; Payload49e950 is the package location
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/TESAmbushPackageData_49e950.h"

class TESFollowPackageData : public TESPackageData
{
public:
    void Copy(TESPackageData* otherData, TESForm* copyForm) override;  // compared: 0x4a0d70

    Payload49e950* location;  // 08
    float          radius;    // 10
    std::uint32_t  unk14;     // 14
};
static_assert(offsetof(TESFollowPackageData, location) == 0x8, "TESFollowPackageData::location offset");
static_assert(offsetof(TESFollowPackageData, radius) == 0x10, "TESFollowPackageData::radius offset");
static_assert(sizeof(TESFollowPackageData) == 0x18, "TESFollowPackageData size");
