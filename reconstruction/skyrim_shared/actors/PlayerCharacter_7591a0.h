// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::GetCrimeGoldValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the Actor virtual at slot 0xB8 that the player overrides (RE/A/Actor.h); CrashLogger name without its old-build address suffix; the virtual table is not modelled because this function makes no virtual calls
// TESFaction, a_faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter type and name there; the type is only declared here
// CrimeGoldStruct, CrimeGoldStruct::violentCur, CrimeGoldStruct::nonViolentCur, CrimeGoldStruct::nonViolentInfamy, CrimeGoldStruct::violentInfamy, PlayerCharacter::crimeGoldMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCharacter.h; CommonLibSSE-NG declares the four values as floats, the image compares them as signed integers; the map sits at 0x3F0 in the image, 8 past the 0x3E8 CommonLibSSE-NG gives for this runtime
// CrimeGoldMap, CrimeGoldMap::capacity, CrimeGoldMap::sentinel, CrimeGoldMap::entries, CrimeGoldEntry, CrimeGoldEntry::key, CrimeGoldEntry::value, CrimeGoldEntry::next: STANDIN GUESS(low); a view of the hash map, with the capacity, sentinel and entry array offsets of CommonLibSSE-NG's BSTScatterTable (RE/B/BSTHashMap.h)
// HashKeyce25f0, hashOut, key: GUESS(low); declared as in the merged unit bsinput/BSInputDevice_d6eeb0.h
// CrimeGoldMap::unk00, CrimeGoldMap::unk10, CrimeGoldMap::unk20, PlayerCharacter::unk000, gold, hash, entry, violent, nonViolent, total: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

struct CrimeGoldStruct
{
    std::int32_t violentCur;        // 00
    std::int32_t nonViolentCur;     // 04
    std::int32_t nonViolentInfamy;  // 08
    std::int32_t violentInfamy;     // 0C
};
static_assert(sizeof(CrimeGoldStruct) == 0x10, "CrimeGoldStruct size");

struct CrimeGoldEntry
{
    const TESFaction* key;    // 00
    CrimeGoldStruct   value;  // 08
    CrimeGoldEntry*   next;   // 18
};
static_assert(sizeof(CrimeGoldEntry) == 0x20, "CrimeGoldEntry size");

struct CrimeGoldMap
{
    std::uint8_t    unk00[0xC];   // 00
    std::uint32_t   capacity;     // 0C
    std::uint8_t    unk10[0x8];   // 10
    CrimeGoldEntry* sentinel;     // 18
    std::uint8_t    unk20[0x8];   // 20
    CrimeGoldEntry* entries;      // 28
};
static_assert(offsetof(CrimeGoldMap, capacity) == 0x0C, "CrimeGoldMap::capacity offset");
static_assert(offsetof(CrimeGoldMap, sentinel) == 0x18, "CrimeGoldMap::sentinel offset");
static_assert(offsetof(CrimeGoldMap, entries) == 0x28, "CrimeGoldMap::entries offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

class PlayerCharacter
{
public:
    std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const;

    std::uint8_t unk000[0x3F0];  // 000
    CrimeGoldMap crimeGoldMap;   // 3F0
};
static_assert(offsetof(PlayerCharacter, crimeGoldMap) == 0x3F0, "PlayerCharacter::crimeGoldMap offset");
