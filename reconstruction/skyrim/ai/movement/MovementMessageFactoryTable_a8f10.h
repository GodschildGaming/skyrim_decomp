// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_7a6be0.h. The classes follow skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessage: EXE_RTTI
// MovementMessageFactoryTable_a8f10, MovementMessageFactoryMap_a8f10, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_a8000.h"
#include "../../../leaves/StaticZeroTable.h"
#include "../../../unmapped/support/Function_7a6be0.h"

#include <cstdint>

class MovementMessage;

// The scatter table of the movement message manager. The merged layout has no constructor and no destructor.
// The merged StaticZeroTable compares the function that returns the manager, 0x7a6e20, with a stand-in for it.
class MovementMessageFactoryTable_a8f10 : public Function_7a6be0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    MovementMessageFactoryTable_a8f10()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry7a6be0*>(Sentinel_20b80b8);
        entries = nullptr;
    }

    ~MovementMessageFactoryTable_a8f10();  // external

    // Stores the creator under the key. The merged table declares its values as integers.
    void Insert(const std::uint32_t& a_key, IBSTCreator<MovementMessage>* const& a_creator)
    {
        bool replaced;
        Function7a6be0(a_key, reinterpret_cast<const std::uint64_t&>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class MovementMessageFactoryMap_a8f10 : public MovementMessageFactoryTable_a8f10
{
};
static_assert(sizeof(MovementMessageFactoryMap_a8f10) == 0x620, "MovementMessageFactoryMap_a8f10 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<MovementMessage, 64>>
{
    typedef std::uint32_t KeyType;
    typedef MovementMessageFactoryMap_a8f10 Type;
};
