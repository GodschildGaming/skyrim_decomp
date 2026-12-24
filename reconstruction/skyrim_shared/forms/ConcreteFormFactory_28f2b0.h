// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSEncounterZone: EXE_RTTI; the product named by the factory's type descriptor
// BGSEncounterZone::data, gameData, BGSEncounterZone::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEncounterZone::BGSEncounterZone: CRASHLOGGER_PDB(59818@2026.10.24); the separate copy is at 0x28f570
// ENCOUNTER_ZONE_DATA::ENCOUNTER_ZONE_DATA: GUESS(low); the zone data is cleared twice, so it has a constructor of its own
// ENCOUNTER_ZONE_DATA, zoneOwner, location, ownerRank, minLevel, ENCOUNTER_ZONE_DATA::flags, maxLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ENCOUNTER_ZONE_GAME_DATA, detachTime, attachTime, resetTime, zoneLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// ENCOUNTER_ZONE_DATA::unk14, unk0E: GUESS(low); the community header treats them as padding
#pragma once

#include <cstring>

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSLocation;
class TESFaction;

struct ENCOUNTER_ZONE_DATA
{
    // Starts with no owner, location, levels or flags.
    ENCOUNTER_ZONE_DATA() :
        zoneOwner(nullptr),
        location(nullptr),
        ownerRank(0),
        minLevel(0),
        flags(0),
        maxLevel(0)
    {
    }

    TESFaction* zoneOwner;  // 00
    BGSLocation* location;  // 08
    std::int8_t ownerRank;  // 10
    std::int8_t minLevel;   // 11
    std::uint8_t flags;     // 12
    std::int8_t maxLevel;   // 13
    std::uint32_t unk14;    // 14
};
static_assert(sizeof(ENCOUNTER_ZONE_DATA) == 0x18, "ENCOUNTER_ZONE_DATA size");

struct ENCOUNTER_ZONE_GAME_DATA
{
    std::uint32_t detachTime;  // 00
    std::uint32_t attachTime;  // 04
    std::uint32_t resetTime;   // 08
    std::uint16_t zoneLevel;   // 0C
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(ENCOUNTER_ZONE_GAME_DATA) == 0x10, "ENCOUNTER_ZONE_GAME_DATA size");

class BGSEncounterZone : public TESForm
{
public:
    // Records the form type and resets the zone data and the saved zone state.
    BGSEncounterZone()
    {
        formType = FormType::EncounterZone;
        InitializeData();
    }
    ~BGSEncounterZone() override;  // 00

    // Clears the zone data and the saved zone state.
    void InitializeData() override  // 04
    {
        std::memset(&data, 0, sizeof(data));
        std::memset(&gameData, 0, sizeof(gameData));
    }

    ENCOUNTER_ZONE_DATA data;           // 20
    ENCOUNTER_ZONE_GAME_DATA gameData;  // 38
};
static_assert(offsetof(BGSEncounterZone, data) == 0x20, "BGSEncounterZone::data offset");
static_assert(offsetof(BGSEncounterZone, gameData) == 0x38, "BGSEncounterZone::gameData offset");
static_assert(sizeof(BGSEncounterZone) == 0x48, "the allocation size the creator requests");
