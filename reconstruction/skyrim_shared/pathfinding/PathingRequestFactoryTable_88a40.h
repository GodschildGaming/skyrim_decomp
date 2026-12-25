// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_4e33a0.h. Stamped as a twin of skyrim_shared/audio/MusicTrackFactoryTable_1c710.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingRequest: EXE_RTTI
// PathingRequestFactoryTable_88a40, PathingRequestFactoryMap_88a40, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_4e33a0.h"
#include "../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../leaves/StaticZeroTable.h"

#include <cstdint>

class BSPathingRequest;

// The scatter table of the pathing request manager. The merged layout has no constructor and no destructor.
class PathingRequestFactoryTable_88a40 : public Function_4e33a0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    PathingRequestFactoryTable_88a40()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry4e33a0*>(Sentinel_20b32b8);
        entries = nullptr;
    }

    ~PathingRequestFactoryTable_88a40();  // external

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSPathingRequest>* a_creator)
    {
        bool replaced;
        Function4e33a0(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class PathingRequestFactoryMap_88a40 : public PathingRequestFactoryTable_88a40
{
};
static_assert(sizeof(PathingRequestFactoryMap_88a40) == 0x620, "PathingRequestFactoryMap_88a40 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>>
{
    typedef std::uint32_t KeyType;
    typedef PathingRequestFactoryMap_88a40 Type;
};
