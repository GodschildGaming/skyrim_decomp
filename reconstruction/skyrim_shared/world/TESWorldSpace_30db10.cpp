// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: four setters of single pointer members, stamped as twins of matched 0x38cf10.
// Adapted bodies: the compared bodies, from their twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30db10 TESWorldSpace_30db10::SetClimate
// CI hash: 0x30db10 ?SetClimate@TESWorldSpace_30db10@@QEAAXPEAVTESClimate@@@Z
// 0x30e480 TESWorldSpace_30db10::SetWorldWater
// CI hash: 0x30e480 ?SetWorldWater@TESWorldSpace_30db10@@QEAAXPEAVTESWaterForm@@@Z
// 0x30e4e0 TESWorldSpace_30db10::SetLODWater
// CI hash: 0x30e4e0 ?SetLODWater@TESWorldSpace_30db10@@QEAAXPEAVTESWaterForm@@@Z
// 0x30e500 TESWorldSpace_30db10::SetMusicType
// CI hash: 0x30e500 ?SetMusicType@TESWorldSpace_30db10@@QEAAXPEAVBGSMusicType@@@Z
#include "TESWorldSpace_30db10.h"

// Sets the climate of the world space.
void TESWorldSpace_30db10::SetClimate(TESClimate* a_climate)
{
    climate = a_climate;
}

// Sets the water of the world space.
void TESWorldSpace_30db10::SetWorldWater(TESWaterForm* a_water)
{
    worldWater = a_water;
}

// Sets the water of the distant view.
void TESWorldSpace_30db10::SetLODWater(TESWaterForm* a_water)
{
    lodWater = a_water;
}

// Sets the music of the world space.
void TESWorldSpace_30db10::SetMusicType(BGSMusicType* a_music)
{
    musicType = a_music;
}
