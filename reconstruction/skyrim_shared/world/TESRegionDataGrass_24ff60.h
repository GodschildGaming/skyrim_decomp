// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts through merged headers; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged reconstruction/skyrim_shared/world/TESRegionDataGrass_2502f0.h
// TESRegionDataGrass_24ff60: EXE_RTTI; the class whose table this constructor stores, with this unit's address as suffix
// objects, a_size: GUESS(low)
#pragma once

#include "TESRegionData_24fe70.h"
#include "TESRegionGrassObjectList_2545b0.h"
#include "bscore/MemoryManager.h"

// Objects made with new come from the game heap; the cleanup after a failed constructor uses the ordinary delete.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// No merged TESRegionDataGrass has both the base's constructor and the list's.
class TESRegionDataGrass_24ff60 : public TESRegionData
{
public:
    TESRegionDataGrass_24ff60();  // compared: 0x24ff60
    ~TESRegionDataGrass_24ff60() override;

    TESRegionGrassObjectList* objects;  // 10
};
static_assert(offsetof(TESRegionDataGrass_24ff60, objects) == 0x10, "objects offset");
