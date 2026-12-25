// Source exposure: mixed (the image's run-time type information; the pinned image listing; 2013 map symbol names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the array types are those of the merged bscore/BSTArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GatherSpellsFunctor, Actor_82b9e0::ForEachSpellVisitor, SpellItem: EXE_RTTI; the bases and their offsets are those the type information gives
// operator(), BSContainer::ForEachResult: SYMBOLS(tesv-2013-map)
// Actor_82b9e0: STANDIN EXE_RTTI; Actor, whose merged declarations leave out the nested visitor
// heap, a_block: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/BSTArray.h"
#include "bscore/ScrapHeapAllocator1d04c0.h"

class SpellItem;

namespace BSContainer
{
    enum class ForEachResult;
}

class Actor_82b9e0
{
public:
    // Called for each spell of an actor.
    class ForEachSpellVisitor
    {
    public:
        virtual ~ForEachSpellVisitor() {}                                         // 00
        virtual BSContainer::ForEachResult operator()(SpellItem& a_spell) = 0;  // 01
    };
};

// Collects the spells it is shown in the scratch array it is built on.
class GatherSpellsFunctor : public Actor_82b9e0::ForEachSpellVisitor, public BSScrapArray<SpellItem*>
{
public:
    // The functor is built in a scratch heap; the heap it came from is stored in front of it.
    static void operator delete(void* a_block)
    {
        void* const block = static_cast<ScrapHeap**>(a_block) - 1;
        ScrapHeap*  heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    GatherSpellsFunctor();             // emission helper, not compared
    ~GatherSpellsFunctor() override = default;  // compared: 0x82b890 and, as the deleting destructor, 0x82b9e0
    BSContainer::ForEachResult operator()(SpellItem& a_spell) override;
};
static_assert(sizeof(GatherSpellsFunctor) == 0x28, "GatherSpellsFunctor size");
