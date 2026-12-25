// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts through merged headers; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged reconstruction/skyrim_shared/world/TESRegionDataGrass_2502f0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24ff60 TESRegionDataGrass_24ff60::TESRegionDataGrass_24ff60
// CI hash: 0x24ff60 ??0TESRegionDataGrass_24ff60@@QEAA@XZ
#include "TESRegionDataGrass_24ff60.h"

// Starts with a new, empty grass list that owns its entries.
TESRegionDataGrass_24ff60::TESRegionDataGrass_24ff60()
{
    objects = new TESRegionGrassObjectList(true);
}
