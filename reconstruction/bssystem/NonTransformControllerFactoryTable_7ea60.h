// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_4229c0.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged ScatterTable_4229c0.h. The manager's table follows skyrim_shared/audio/MusicTrackFactoryTable_1c710.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BShkNonTransformController: EXE_RTTI
// NonTransformControllerFactoryTable_7ea60, NonTransformControllerFactoryMap_7ea60, Insert, a_key, a_creator, creator, previous, Sentinel_20b02f0: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"
#include "../unmapped/support/ScatterTable_4229c0.h"
#include "AutoRegisterFactory_1c710.h"

class BShkNonTransformController;

extern void* Sentinel_20b02f0[];  // the end mark of every chain in this table

// The scatter table of the controller manager. The merged layout has no constructor and no destructor.
class NonTransformControllerFactoryTable_7ea60 : public ScatterTable_4229c0
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    NonTransformControllerFactoryTable_7ea60()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = reinterpret_cast<Entry_4229c0*>(Sentinel_20b02f0);
        pTable = nullptr;
    }

    ~NonTransformControllerFactoryTable_7ea60();  // external

    // Stores the creator under the key. The merged table has its own declaration of the pooled string.
    void Insert(const BSFixedString& a_key, IBSTCreator<BShkNonTransformController>* a_creator)
    {
        void* const creator = a_creator;
        NoOpPreviousValueFunctor_4229c0 previous;
        SetAtImpl(reinterpret_cast<const FixedString_4229c0&>(a_key), creator, previous);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class NonTransformControllerFactoryMap_7ea60 : public NonTransformControllerFactoryTable_7ea60
{
};
static_assert(sizeof(NonTransformControllerFactoryMap_7ea60) == 0x320, "NonTransformControllerFactoryMap_7ea60 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<BSFixedString, BShkNonTransformController, 32>>
{
    typedef BSFixedString KeyType;
    typedef NonTransformControllerFactoryMap_7ea60 Type;
};
