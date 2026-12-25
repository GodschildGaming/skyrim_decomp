// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_3_f4.cpp:6
// BGSEncounterZone, CreateNoZone, ENCOUNTER_ZONE_DATA, ENCOUNTER_ZONE_GAME_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm: declared in skyrim_shared/forms/TESForm_532c50.h
// data, gameData, TESFaction, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// zoneOwner, location, ownerRank, minLevel, flags, maxLevel, detachTime, attachTime, resetTime, zoneLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, AddFormToDataHandler, singleton: declared in skyrim/controls/TESDataHandler_1ba750.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// gDefaultEncounterZone: GUESS(low) STANDIN; the name an accepted unit gives the pointer at this address
// kEncounterZoneForm, kNoZoneFormID, g_noZoneEditorID181bac0: GUESS(low) STANDIN
// Adapted bodies: operatornew (operator new) is treated as adapted; the sibling sources cited in this header have a body of the same shape.
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim/controls/TESDataHandler_1ba750.h"
#include "../forms/TESForm_532c50.h"

class BGSLocation;
class TESFaction;

// The authored part of a zone.
struct ENCOUNTER_ZONE_DATA
{
    ENCOUNTER_ZONE_DATA() :
        zoneOwner(nullptr), location(nullptr), ownerRank(0), minLevel(0), flags(0), maxLevel(0)
    {
    }

    TESFaction*  zoneOwner;  // 00
    BGSLocation* location;   // 08
    std::int8_t  ownerRank;  // 10
    std::uint8_t minLevel;   // 11
    std::uint8_t flags;      // 12
    std::uint8_t maxLevel;   // 13
};
static_assert(sizeof(ENCOUNTER_ZONE_DATA) == 0x18, "zone data size");

// The part of a zone that changes during play.
struct ENCOUNTER_ZONE_GAME_DATA
{
    std::uint32_t detachTime;  // 00
    std::uint32_t attachTime;  // 04
    std::uint32_t resetTime;   // 08
    std::uint16_t zoneLevel;   // 0C
};
static_assert(sizeof(ENCOUNTER_ZONE_GAME_DATA) == 0x10, "zone game data size");

class BGSEncounterZone : public TESForm
{
public:
    static void CreateNoZone();

    // An empty zone; takes its memory from the engine heap.
    BGSEncounterZone();
    ~BGSEncounterZone() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ENCOUNTER_ZONE_DATA      data;      // 20
    ENCOUNTER_ZONE_GAME_DATA gameData;  // 38
};
static_assert(sizeof(BGSEncounterZone) == 0x48, "BGSEncounterZone size");

extern BGSEncounterZone* gDefaultEncounterZone;  // data at 0x31a5728, the zone of places without one
extern const char g_noZoneEditorID181bac0[];     // data at 0x181bac0
