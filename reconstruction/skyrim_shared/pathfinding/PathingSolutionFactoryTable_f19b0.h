// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_11dc470.h. Stamped as a twin of skyrim_shared/audio/MusicTrackFactoryTable_1c710.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution: EXE_RTTI
// PathingSolutionFactoryTable_f19b0, PathingSolutionFactoryMap_f19b0, Insert, a_key, a_creator, replaced, Sentinel_20b8288: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_11dc470.h"
#include "../../bssystem/AutoRegisterFactory_1c710.h"

#include <cstdint>

class BSPathingSolution;

extern void* Sentinel_20b8288[];  // the end mark of every chain in this table

// The scatter table of the pathing solution manager. The merged layout has no constructor and no destructor.
class PathingSolutionFactoryTable_f19b0 : public Function_11dc470
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    PathingSolutionFactoryTable_f19b0()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry11dc470*>(Sentinel_20b8288);
        entries = nullptr;
    }

    ~PathingSolutionFactoryTable_f19b0();  // external

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSPathingSolution>* a_creator)
    {
        bool replaced;
        Function11dc470(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class PathingSolutionFactoryMap_f19b0 : public PathingSolutionFactoryTable_f19b0
{
};
static_assert(sizeof(PathingSolutionFactoryMap_f19b0) == 0x620, "PathingSolutionFactoryMap_f19b0 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<BSPathingSolution, 64>>
{
    typedef std::uint32_t KeyType;
    typedef PathingSolutionFactoryMap_f19b0 Type;
};
