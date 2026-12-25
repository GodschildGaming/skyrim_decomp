// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged ScatterTable_7a3560.h. The manager's table follows bssystem/NonTransformControllerFactoryTable_7ea60.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// AutoRegisterMovementAgentCreator_a83b0: EXE_RTTI; the name without the suffix
// MovementAgentFactoryTable_a83b0, MovementAgentFactoryMap_a83b0, Insert, a_key, a_creator, creator, previous, Sentinel_20b80b4: GUESS(low)
// RegisterAgentType_1220170, a_type, a_name: GUESS(low)
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "../../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../../unmapped/support/ScatterTable_7a3560.h"

#include <cstdint>

extern void* Sentinel_20b80b4[];  // the end mark of every chain in this table

// The scatter table of the movement agent manager. The merged layout has no constructor and no destructor.
class MovementAgentFactoryTable_a83b0 : public ScatterTable_7a3560
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    MovementAgentFactoryTable_a83b0()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = reinterpret_cast<Entry_7a3560*>(Sentinel_20b80b4);
        pTable = nullptr;
    }

    ~MovementAgentFactoryTable_a83b0();  // external

    // Stores the creator under the key. The merged table has its own declaration of the pooled string.
    void Insert(const BSFixedString& a_key, IBSTCreator<MovementAgent>* a_creator)
    {
        void* const creator = a_creator;
        NoOpPreviousValueFunctor_7a3560 previous;
        SetAtImpl(reinterpret_cast<const FixedString_7a3560&>(a_key), creator, previous);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class MovementAgentFactoryMap_a83b0 : public MovementAgentFactoryTable_a83b0
{
};
static_assert(sizeof(MovementAgentFactoryMap_a83b0) == 0x320, "MovementAgentFactoryMap_a83b0 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>>
{
    typedef BSFixedString KeyType;
    typedef MovementAgentFactoryMap_a83b0 Type;
};

// Hands the number and the type name of an agent to the movement registry. The merged MovementAgent_1220170.h
// declares the number as bool, which cannot carry the values that the registrations pass.
void RegisterAgentType_1220170(std::uint8_t a_type, const BSFixedString& a_name);

// The merged registration class lacks the constructor that takes the number and the name, so it is repeated with a suffix.
template <class T>
class AutoRegisterMovementAgentCreator_a83b0 : public AutoRegisterCreator_1c710<T, BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>>
{
public:
    typedef AutoRegisterCreator_1c710<T, BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>> Base;

    // Adds the creator to the manager under the type name, then registers the number for that name.
    AutoRegisterMovementAgentCreator_a83b0(std::uint8_t a_type, const BSFixedString& a_name) : Base(a_name)
    {
        RegisterAgentType_1220170(a_type, a_name);
    }
};
