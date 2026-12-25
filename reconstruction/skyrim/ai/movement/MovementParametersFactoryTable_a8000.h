// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_792b90.h and StaticZeroTable.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_792b90.h. The classes follow skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementParameters: EXE_RTTI
// MovementParametersFactoryTable_a8000, MovementParametersFactoryMap_a8000, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory_a8000.h"
#include "../../../leaves/StaticZeroTable.h"
#include "../../../unmapped/support/Function_792b90.h"

#include <cstdint>

class IMovementParameters;

// The scatter table of the movement parameters manager. The merged layout has no constructor and no destructor.
// The merged StaticZeroTable compares the function that returns the manager, 0x792e60, with a stand-in for it.
class MovementParametersFactoryTable_a8000 : public Function_792b90
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    MovementParametersFactoryTable_a8000()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry792b90*>(Sentinel_20b8048);
        entries = nullptr;
    }

    ~MovementParametersFactoryTable_a8000();  // external

    // Stores the creator under the key. The merged table declares its values as integers.
    void Insert(const std::uint32_t& a_key, IBSTCreator<IMovementParameters>* const& a_creator)
    {
        bool replaced;
        Function792b90(a_key, reinterpret_cast<const std::uint64_t&>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class MovementParametersFactoryMap_a8000 : public MovementParametersFactoryTable_a8000
{
};
static_assert(sizeof(MovementParametersFactoryMap_a8000) == 0x620, "MovementParametersFactoryMap_a8000 size");

template <>
struct FactoryTable_1c710<BSTSmartPointerPathingFactoryManager<IMovementParameters, 64>>
{
    typedef std::uint32_t KeyType;
    typedef MovementParametersFactoryMap_a8000 Type;
};
