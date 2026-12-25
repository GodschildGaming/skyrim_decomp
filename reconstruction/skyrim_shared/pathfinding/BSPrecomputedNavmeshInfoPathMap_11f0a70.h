// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the table follows the merged reconstruction/gamebryo/nimain/BSCullingProcess_fee8a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPrecomputedNavmeshInfoPathMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor at 0x11f0590 stores a single instance pointer and sets up the array and the table at the offsets this class has there
// allPaths, infoToIndexMap, BSNavmeshInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// storage, used, slotCount, freeSlots, lastFreeSlot, endMarker, slots: GUESS(low); the slot counts follow from how the constructor and this function set them
// InfoToIndexEntry, InfoToIndexEntry::info, InfoToIndexEntry::pathIndex, InfoToIndexEntry::next: STANDIN GUESS(low); one slot of the table, its key and value types from the community declaration of the map
// PathArray11f0a70, InfoToIndexMap11f0a70, unk08, unk0C, unk14, unk00, unk20: STANDIN GUESS(low)
// BSPrecomputedNavmeshInfoPathMap::Function11f0a70, BSPrecomputedNavmeshInfoPathMap::Function11f1980, Function11f1fd0, a_freeStorage, a_entry, a_value, entry, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSNavmeshInfo;

// One slot of the lookup table; a null link marks an unused slot.
struct InfoToIndexEntry
{
    const BSNavmeshInfo* info;       // 00
    std::uint32_t        pathIndex;  // 08
    InfoToIndexEntry*    next;       // 10
};
static_assert(offsetof(InfoToIndexEntry, pathIndex) == 0x8, "pathIndex offset");
static_assert(offsetof(InfoToIndexEntry, next) == 0x10, "next offset");
static_assert(sizeof(InfoToIndexEntry) == 0x18, "InfoToIndexEntry size");

void Function11f1fd0(InfoToIndexEntry* a_entry, std::uint32_t* a_value);  // callee at 0x11f1fd0, an empty function compared in its own unit

// The array of path lists.
struct PathArray11f0a70
{
    void*         storage;  // 00
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t used;     // 10
    std::uint32_t unk14;    // 14
};
static_assert(sizeof(PathArray11f0a70) == 0x18, "PathArray11f0a70 size");

// The lookup table from a navmesh info to its index.
struct InfoToIndexMap11f0a70
{
    std::uint8_t      unk00[0xC];    // 00
    std::uint32_t     slotCount;     // 0C
    std::uint32_t     freeSlots;     // 10
    std::uint32_t     lastFreeSlot;  // 14
    const void*       endMarker;     // 18
    std::uint64_t     unk20;         // 20
    InfoToIndexEntry* slots;         // 28
};
static_assert(sizeof(InfoToIndexMap11f0a70) == 0x30, "InfoToIndexMap11f0a70 size");

class BSPrecomputedNavmeshInfoPathMap
{
public:
    void Function11f0a70();                    // compared: 0x11f0a70
    void Function11f1980(bool a_freeStorage);  // callee at 0x11f1980, not compared

    PathArray11f0a70      allPaths;        // 00
    InfoToIndexMap11f0a70 infoToIndexMap;  // 18
};
static_assert(offsetof(BSPrecomputedNavmeshInfoPathMap, infoToIndexMap) == 0x18, "infoToIndexMap offset");
static_assert(sizeof(BSPrecomputedNavmeshInfoPathMap) == 0x48, "BSPrecomputedNavmeshInfoPathMap size");
