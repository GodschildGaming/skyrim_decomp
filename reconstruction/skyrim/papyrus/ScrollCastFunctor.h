// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ScrollCastFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::ScrollCastFunctor::unk10, SkyrimScript::ScrollCastFunctor::unk18, SkyrimScript::ScrollCastFunctor::unk1C, SkyrimScript::ScrollCastFunctor::vm: GUESS(low)
// form, formID, loaded: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: casts a scroll from one reference at another.
    class ScrollCastFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa31d90

        TESForm*                                   unk10;             // 10
        ObjectRefHandle                            unk18;             // 18
        ObjectRefHandle                            unk1C;             // 1C
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(ScrollCastFunctor, unk10) == 0x10, "ScrollCastFunctor::unk10 offset");
    static_assert(offsetof(ScrollCastFunctor, unk18) == 0x18, "ScrollCastFunctor::unk18 offset");
    static_assert(offsetof(ScrollCastFunctor, unk1C) == 0x1C, "ScrollCastFunctor::unk1C offset");
    static_assert(offsetof(ScrollCastFunctor, vm) == 0x20, "ScrollCastFunctor::vm offset");
}
