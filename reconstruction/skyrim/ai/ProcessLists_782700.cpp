// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x782550 ProcessLists::HasOtherViolentCrime
// CI hash: 0x782550 ?HasOtherViolentCrime@ProcessLists@@QEBA_NPEBVTESFaction@@PEBUCrime@@@Z
// 0x782700 ProcessLists::GetCrimeByID
// CI hash: 0x782700 ?GetCrimeByID@ProcessLists@@QEBAPEAUCrime@@HH@Z
// 0x782870 ProcessLists::GetCrimeIndex
// CI hash: 0x782870 ?GetCrimeIndex@ProcessLists@@QEBAGHPEBUCrime@@@Z
// Adapted bodies: none
#include "ProcessLists_782700.h"

// Looks for another attack or murder against the faction.
// BUG: original walks the murder list too, but never returns what it finds there.
bool ProcessLists::HasOtherViolentCrime(const TESFaction* a_faction, const Crime* a_exclude) const
{
    bool found = false;
    for (const CrimeListNode* node = globalCrimes[CRIME_TYPE::kAttack]; node && !node->Empty() && !found; node = node->next) {
        if (node->item != a_exclude && node->item->crimeFaction == a_faction) {
            found = true;
        }
    }
    if (!found) {
        bool other = false;
        for (const CrimeListNode* node = globalCrimes[CRIME_TYPE::kMurder]; node && !node->Empty() && !other; node = node->next) {
            if (node->item != a_exclude && node->item->crimeFaction == a_faction) {
                other = true;
            }
        }
    }
    return found;
}

// Returns the crime of the given type with the given ID, or null.
// BUG: original lets type 7 through, one past the last list.
Crime* ProcessLists::GetCrimeByID(std::int32_t a_type, std::int32_t a_crimeID) const
{
    if (static_cast<std::uint32_t>(a_type) <= kLastCheckedCrimeType) {
        const CrimeListNode* node = globalCrimes[a_type];
        Crime* result = nullptr;
        for (; node && node->item && !result; node = node->next) {
            if (node->item->crimeID == a_crimeID) {
                result = node->item;
            }
        }
        return result;
    }
    return nullptr;
}

// Returns the position of the crime in its list, or zero when it is not there.
std::uint16_t ProcessLists::GetCrimeIndex(std::int32_t a_type, const Crime* a_crime) const
{
    std::uint16_t index = 0;
    for (const CrimeListNode* node = globalCrimes[a_type]; node && !node->Empty(); node = node->next) {
        if (a_crime == node->item) {
            return index;
        }
        ++index;
    }
    return 0;
}
