// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; the method name from the meh321 Address Library name list; a Fallout 4 symbol name through bscore/MemoryManager.h).
// Code origin: adapted from the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEscortPackageData: EXE_RTTI
// TESEscortPackageData::LoadGame: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESEscortPackageData::location, TESEscortPackageData::radius, a_buffer, hasLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESAmbushPackageData_49eb10.h"

class TESEscortPackageData : public TESPackageData
{
public:
    // Virtual slot 5 of the class, declared as a plain member because the merged base lists only its destructor.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x4a0bd0

    AmbushPayload49eb10* location;  // 08
    std::uint32_t radius;           // 10
};
static_assert(offsetof(TESEscortPackageData, location) == 0x8, "location offset");
static_assert(offsetof(TESEscortPackageData, radius) == 0x10, "radius offset");
