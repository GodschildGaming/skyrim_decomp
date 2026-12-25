// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DropObjectFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DropObjectFunctor::dropper, SkyrimScript::DropObjectFunctor::itemToDrop, SkyrimScript::DropObjectFunctor::countToDrop, SkyrimScript::DropObjectFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer17ed00: STANDIN GUESS(low); the shared handle lookup at 0x17ed00
// g_text19aadc0, g_text19aade0, g_text19aae00: GUESS(low); messages in the image, declared only
// dropped, form, ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

// Looks references up through 0x17ed00.
using RefrPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
extern const char g_text19aadc0[];
extern const char g_text19aade0[];
extern const char g_text19aae00[];

namespace SkyrimScript
{
    // Makes a reference drop items.
    class DropObjectFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa434a0

        ObjectRefHandle                            dropper;           // 10
        std::uint32_t                              itemToDrop;        // 14
        std::uint32_t                              countToDrop;       // 18
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(DropObjectFunctor, dropper) == 0x10, "DropObjectFunctor::dropper offset");
    static_assert(offsetof(DropObjectFunctor, itemToDrop) == 0x14, "DropObjectFunctor::itemToDrop offset");
    static_assert(offsetof(DropObjectFunctor, countToDrop) == 0x18, "DropObjectFunctor::countToDrop offset");
    static_assert(offsetof(DropObjectFunctor, vm) == 0x20, "DropObjectFunctor::vm offset");
}
