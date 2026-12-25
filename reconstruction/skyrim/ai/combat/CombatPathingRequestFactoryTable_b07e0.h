// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_4e33a0.h and StaticZeroTable.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_4e33a0.h. The classes follow skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingRequest: EXE_RTTI
// CombatPathingRequestFactoryTable_b07e0, CombatPathingRequestFactoryMap_b07e0, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_a8000.h"
#include "../../../leaves/StaticZeroTable.h"
#include "../../../unmapped/support/Function_4e33a0.h"

#include <cstdint>

class BSPathingRequest;

// The scatter table of the pathing request manager. The merged layout has no constructor and no destructor.
// The merged StaticZeroTable compares the function that returns the manager, 0x89e370, with a stand-in for it.
class CombatPathingRequestFactoryTable_b07e0 : public Function_4e33a0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    CombatPathingRequestFactoryTable_b07e0()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry4e33a0*>(Sentinel_20b32b8);
        entries = nullptr;
    }

    ~CombatPathingRequestFactoryTable_b07e0();  // external

    // Stores the creator under the key. The merged table declares its values as integers.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSPathingRequest>* const& a_creator)
    {
        bool replaced;
        Function4e33a0(a_key, reinterpret_cast<const std::uint64_t&>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class CombatPathingRequestFactoryMap_b07e0 : public CombatPathingRequestFactoryTable_b07e0
{
};
static_assert(sizeof(CombatPathingRequestFactoryMap_b07e0) == 0x620, "CombatPathingRequestFactoryMap_b07e0 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>>
{
    typedef std::uint32_t KeyType;
    typedef CombatPathingRequestFactoryMap_b07e0 Type;
};
