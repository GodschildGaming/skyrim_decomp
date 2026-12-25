// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class and the name come from this author's unit for 0x251d00 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged reconstruction/skyrim_shared/world/TESRegionDataGrass_2502f0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x251e70 TESRegionDataMap_251e70::ConstructSelf
// CI hash: 0x251e70 ?ConstructSelf@TESRegionDataMap_251e70@@UEAAPEAVTESRegionData_251d00@@XZ
#include "TESRegionDataMap_251e70.h"

// Returns a new copy of this map data from the game heap.
TESRegionData_251d00* TESRegionDataMap_251e70::ConstructSelf()
{
    return new TESRegionDataMap_251e70(*this);
}
