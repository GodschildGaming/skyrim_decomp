// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7591a0 PlayerCharacter::GetCrimeGoldValue
// Adapted bodies: none
#include "PlayerCharacter_7591a0.h"

// Returns the player's current crime gold with the faction: the violent and the non-violent value from the crime
// gold map, each counted only when positive. Returns 0 for no faction or a faction without an entry.
std::uint32_t PlayerCharacter::GetCrimeGoldValue(const TESFaction* a_faction) const
{
    std::uint32_t total = 0;
    if (a_faction) {
        CrimeGoldStruct gold;
        gold.violentCur = 0;
        gold.nonViolentCur = 0;
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_faction);
        if (crimeGoldMap.entries) {
            const CrimeGoldEntry* entry = &crimeGoldMap.entries[hash & (crimeGoldMap.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_faction) {
                        gold = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != crimeGoldMap.sentinel);
            }
        }
        std::int32_t violent = 0;
        if (gold.violentCur > 0) {
            violent = gold.violentCur;
        }
        std::int32_t nonViolent = 0;
        if (gold.nonViolentCur > 0) {
            nonViolent = gold.nonViolentCur;
        }
        total = nonViolent + violent;
    }
    return total;
}
