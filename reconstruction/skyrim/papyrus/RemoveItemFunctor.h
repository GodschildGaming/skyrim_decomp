// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::RemoveItemFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::RemoveItemFunctor::container, SkyrimScript::RemoveItemFunctor::destContainer, SkyrimScript::RemoveItemFunctor::item, SkyrimScript::RemoveItemFunctor::count, SkyrimScript::RemoveItemFunctor::silent, SkyrimScript::RemoveItemFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// saved: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: removes items from a reference.
    class RemoveItemFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), GetType (slot 05), LoadImpl (slot 06).
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa41b80

        ObjectRefHandle                            container;         // 10
        ObjectRefHandle                            destContainer;     // 14
        std::uint32_t                              item;              // 18
        std::uint32_t                              count;             // 1C
        bool                                       silent;            // 20
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 28
    };
    static_assert(offsetof(RemoveItemFunctor, container) == 0x10, "RemoveItemFunctor::container offset");
    static_assert(offsetof(RemoveItemFunctor, destContainer) == 0x14, "RemoveItemFunctor::destContainer offset");
    static_assert(offsetof(RemoveItemFunctor, item) == 0x18, "RemoveItemFunctor::item offset");
    static_assert(offsetof(RemoveItemFunctor, count) == 0x1C, "RemoveItemFunctor::count offset");
    static_assert(offsetof(RemoveItemFunctor, silent) == 0x20, "RemoveItemFunctor::silent offset");
    static_assert(offsetof(RemoveItemFunctor, vm) == 0x28, "RemoveItemFunctor::vm offset");
}
