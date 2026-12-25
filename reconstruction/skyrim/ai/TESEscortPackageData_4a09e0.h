// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; CrashLogger PDB names; a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: adapted from the matched 0x4a13e0 (reconstruction/skyrim/ai/TESUseItemPackageData_4a13e0.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEscortPackageData: EXE_RTTI
// TESEscortPackageData::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// TESEscortPackageData::location, TESEscortPackageData::radius, a_otherData, a_copyForm, other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESUseItemPackageData_4a13e0.h"

class TESEscortPackageData : public TESPackageData
{
public:
    void Copy(TESPackageData* a_otherData, TESForm* a_copyForm) override;  // compared: 0x4a09e0

    Location4a13e0* location;  // 08
    std::uint32_t radius;      // 10
};
static_assert(offsetof(TESEscortPackageData, location) == 0x8, "location offset");
static_assert(offsetof(TESEscortPackageData, radius) == 0x10, "radius offset");
