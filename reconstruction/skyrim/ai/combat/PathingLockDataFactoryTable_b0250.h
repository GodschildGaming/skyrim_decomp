// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_4e2a80.h).
// Code origin: original reconstruction from the pinned image listing; the table is stamped as a twin of skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h, an own header not published yet
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLockData: EXE_RTTI
// PathingLockDataFactoryTable_b0250, PathingLockDataFactoryMap_b0250, Insert, a_key, a_creator, replaced, Sentinel_20b32b4: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../../unmapped/support/Function_4e2a80.h"

#include <cstdint>

class BSPathingLockData;

// Marks the end of a chain in the table.
extern void* Sentinel_20b32b4[];

// The scatter table of the lock data manager. The merged layout has no constructor and no destructor.
class PathingLockDataFactoryTable_b0250 : public Function_4e2a80
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    PathingLockDataFactoryTable_b0250()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry4e2a80*>(Sentinel_20b32b4);
        entries = nullptr;
    }

    ~PathingLockDataFactoryTable_b0250();  // declared only

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSPathingLockData>* a_creator)
    {
        bool replaced;
        Function4e2a80(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class PathingLockDataFactoryMap_b0250 : public PathingLockDataFactoryTable_b0250
{
};
static_assert(sizeof(PathingLockDataFactoryMap_b0250) == 0x620, "PathingLockDataFactoryMap_b0250 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<BSPathingLockData, 64>>
{
    typedef std::uint32_t KeyType;
    typedef PathingLockDataFactoryMap_b0250 Type;
};
