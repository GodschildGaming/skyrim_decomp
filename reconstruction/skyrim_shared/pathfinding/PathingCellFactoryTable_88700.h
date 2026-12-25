// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_4e05d0.h. Stamped as a twin of skyrim_shared/audio/MusicTrackFactoryTable_1c710.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingCell: EXE_RTTI
// PathingCellFactoryTable_88700, PathingCellFactoryMap_88700, Insert, a_key, a_creator, replaced, Sentinel_20b32ac: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_4e05d0.h"
#include "../../bssystem/AutoRegisterFactory_1c710.h"

#include <cstdint>

class BSPathingCell;

extern void* Sentinel_20b32ac[];  // the end mark of every chain in this table

// The scatter table of the pathing cell manager. The merged layout has no constructor and no destructor.
class PathingCellFactoryTable_88700 : public Function_4e05d0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    PathingCellFactoryTable_88700()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry4e05d0*>(Sentinel_20b32ac);
        entries = nullptr;
    }

    ~PathingCellFactoryTable_88700();  // external

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSPathingCell>* a_creator)
    {
        bool replaced;
        Function4e05d0(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class PathingCellFactoryMap_88700 : public PathingCellFactoryTable_88700
{
};
static_assert(sizeof(PathingCellFactoryMap_88700) == 0x620, "PathingCellFactoryMap_88700 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<BSPathingCell, 64>>
{
    typedef std::uint32_t KeyType;
    typedef PathingCellFactoryMap_88700 Type;
};
