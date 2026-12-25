// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class and the name come from this author's unit for 0x251d00 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged reconstruction/skyrim_shared/world/TESRegionDataGrass_2502f0.h
// TESRegionDataMap_251e70, ConstructSelf: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// a_size: GUESS(low)
#pragma once

#include "TESRegionDataMap_251d00.h"
#include "bscore/MemoryManager.h"

// Objects made with new come from the game heap; the cleanup after a failed constructor uses the ordinary delete.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The class of TESRegionDataMap_251d00 with its copy constructor in the class, because the copy made here contains it.
class TESRegionDataMap_251e70 : public TESRegionData_251d00
{
public:
    TESRegionDataMap_251e70(const TESRegionDataMap_251e70& a_other) :
        TESRegionData_251d00(a_other),
        name(a_other.name)
    {
    }

    ~TESRegionDataMap_251e70() override;
    std::uint32_t GetType() const override;
    TESRegionData_251d00* ConstructSelf() override;  // compared: 0x251e70
    void Unk_05() override;
    void CopyFrom(TESRegionData_251d00* a_other, bool a_copy) override;
    bool IsLoaded() const override;

    RegionMapName_251d00 name;  // 10
};
static_assert(sizeof(TESRegionDataMap_251e70) == 0x18, "TESRegionDataMap size");
