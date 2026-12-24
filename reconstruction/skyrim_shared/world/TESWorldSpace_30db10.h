// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: four setters of single pointer members, stamped as twins of matched 0x38cf10.
// Adapted bodies: the compared bodies, from their twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_30db10: GUESS(low) STANDIN; the owner is TESWorldSpace by the names of its neighbours 0x30dad0 and 0x30db20
// TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the owner of those neighbours
// climate, worldWater, lodWater, musicType, TESClimate, TESWaterForm, BGSMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetClimate, SetWorldWater, SetLODWater, SetMusicType, a_climate, a_water, a_music: GUESS(low); the getters of the four members stand beside them in the image
// members named unkNN: GUESS(low); regions the compared bodies do not touch
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMusicType;
class TESClimate;
class TESWaterForm;

// A view of the world space; each merged TESWorldSpace header declares only some of these members.
class TESWorldSpace_30db10
{
public:
    void SetClimate(TESClimate* a_climate);
    void SetWorldWater(TESWaterForm* a_water);
    void SetLODWater(TESWaterForm* a_water);
    void SetMusicType(BGSMusicType* a_music);

    std::uint8_t  unk000[0x98];  // 000
    TESClimate*   climate;       // 098
    std::uint8_t  unk0A0[0xC8];  // 0A0
    TESWaterForm* worldWater;    // 168
    TESWaterForm* lodWater;      // 170
    std::uint8_t  unk178[0x40];  // 178
    BGSMusicType* musicType;     // 1B8
};
static_assert(offsetof(TESWorldSpace_30db10, climate) == 0x98, "climate offset");
static_assert(offsetof(TESWorldSpace_30db10, worldWater) == 0x168, "worldWater offset");
static_assert(offsetof(TESWorldSpace_30db10, musicType) == 0x1B8, "musicType offset");
