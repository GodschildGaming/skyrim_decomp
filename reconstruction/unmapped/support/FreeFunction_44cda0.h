// Source exposure: mixed (community headers; repo unit BGSPackageDataNameMap_49fcf0; the pinned image listing).
// Code origin: original reconstruction; the name map type and its member names come from that unit (CommonLibSSE-NG)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function44cda0, FindNameMapEntry, NameMapEntry, kNoNameMapEntry: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/ai/BGSPackageDataNameMap_49fcf0.h"

// Index returned when no entry has the asked-for id.
constexpr std::uint32_t kNoNameMapEntry = 0xffffffff;

// Returns the entry at the given index of the map's array.
inline const BGSPackageDataNameMap::NameMapData& NameMapEntry(const BGSPackageDataNameMap& map, std::uint32_t index)
{
    return static_cast<const BGSPackageDataNameMap::NameMapData*>(map.nameMap._data)[index];
}

// Returns the index of the first entry with the given id, or kNoNameMapEntry.
inline std::uint32_t FindNameMapEntry(const BGSPackageDataNameMap& map, std::int8_t uid)
{
    std::uint32_t found = kNoNameMapEntry;
    for (std::uint32_t i = 0; i < map.nameMap._size && found == kNoNameMapEntry; ++i) {
        if (NameMapEntry(map, i).uid == uid) {
            found = i;
        }
    }
    return found;
}

// Says whether the entry with this id is public; an unknown id counts as public.
bool Function44cda0(const BGSPackageDataNameMap& map, std::int8_t uid);
