// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; the method name from the meh321 Address Library name list; a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: adapted from the matched 0x4a13e0 (reconstruction/skyrim/ai/TESUseItemPackageData_4a13e0.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEatPackageData: EXE_RTTI
// TESEatPackageData::Copy: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the override of slot 1
// TESEatPackageData::location, a_otherData, a_copyForm, other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESUseItemPackageData_4a13e0.h"

class TESEatPackageData : public TESPackageData
{
public:
    void Copy(TESPackageData* a_otherData, TESForm* a_copyForm) override;  // compared: 0x4a0670

    Location4a13e0* location;  // 08
};
static_assert(offsetof(TESEatPackageData, location) == 0x8, "location offset");
