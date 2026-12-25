// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_11d54e0.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged ScatterTable_11d54e0.h. The rest follows MovementAgentFactoryTable_a83b0.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// AutoRegisterMovementArbiterCreator_f1870: EXE_RTTI; the name without the suffix
// MovementArbiterFactoryTable_f1870, MovementArbiterFactoryMap_f1870, Insert, a_key, a_creator, creator, previous, Sentinel_20b80b0: GUESS(low)
// a_type, a_name: GUESS(low)
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "../../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../../unmapped/support/ScatterTable_11d54e0.h"
#include "MovementArbiter_1220970.h"

#include <cstdint>

extern void* Sentinel_20b80b0[];  // the end mark of every chain in this table

// The scatter table of the movement arbiter manager. The merged layout has no constructor and no destructor.
class MovementArbiterFactoryTable_f1870 : public ScatterTable_11d54e0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    MovementArbiterFactoryTable_f1870()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = reinterpret_cast<Entry_11d54e0*>(Sentinel_20b80b0);
        pTable = nullptr;
    }

    ~MovementArbiterFactoryTable_f1870();  // external

    // Stores the creator under the key. The merged table has its own declaration of the pooled string.
    void Insert(const BSFixedString& a_key, IBSTCreator<MovementArbiter>* a_creator)
    {
        void* const creator = a_creator;
        NoOpPreviousValueFunctor_11d54e0 previous;
        SetAtImpl(reinterpret_cast<const FixedString_11d54e0&>(a_key), creator, previous);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class MovementArbiterFactoryMap_f1870 : public MovementArbiterFactoryTable_f1870
{
};
static_assert(sizeof(MovementArbiterFactoryMap_f1870) == 0x320, "MovementArbiterFactoryMap_f1870 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>>
{
    typedef BSFixedString KeyType;
    typedef MovementArbiterFactoryMap_f1870 Type;
};

// The merged registration class lacks the constructor that takes the number and the name, so it is repeated with a suffix.
template <class T>
class AutoRegisterMovementArbiterCreator_f1870 : public AutoRegisterCreator_1c710<T, BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>>
{
public:
    typedef AutoRegisterCreator_1c710<T, BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>> Base;

    // Adds the creator to the manager under the type name, then registers the number for that name.
    AutoRegisterMovementArbiterCreator_f1870(std::uint8_t a_type, const BSFixedString& a_name) : Base(a_name)
    {
        // The merged declaration takes the name as a plain pointer.
        MovementArbiter::Function1220970(a_type, const_cast<BSFixedString*>(&a_name));
    }
};
