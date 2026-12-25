// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ApplyHavokImpulseFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::ApplyHavokImpulseFunctor::unk10, SkyrimScript::ApplyHavokImpulseFunctor::unk14, SkyrimScript::ApplyHavokImpulseFunctor::unk18, SkyrimScript::ApplyHavokImpulseFunctor::unk1C, SkyrimScript::ApplyHavokImpulseFunctor::unk20, SkyrimScript::ApplyHavokImpulseFunctor::vm: GUESS(low)
// loaded: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: pushes a reference in the physics world.
    class ApplyHavokImpulseFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa43fe0

        ObjectRefHandle                            unk10;             // 10
        float                                      unk14;             // 14
        float                                      unk18;             // 18
        float                                      unk1C;             // 1C
        float                                      unk20;             // 20
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 28
    };
    static_assert(offsetof(ApplyHavokImpulseFunctor, unk10) == 0x10, "ApplyHavokImpulseFunctor::unk10 offset");
    static_assert(offsetof(ApplyHavokImpulseFunctor, unk14) == 0x14, "ApplyHavokImpulseFunctor::unk14 offset");
    static_assert(offsetof(ApplyHavokImpulseFunctor, unk18) == 0x18, "ApplyHavokImpulseFunctor::unk18 offset");
    static_assert(offsetof(ApplyHavokImpulseFunctor, unk1C) == 0x1C, "ApplyHavokImpulseFunctor::unk1C offset");
    static_assert(offsetof(ApplyHavokImpulseFunctor, unk20) == 0x20, "ApplyHavokImpulseFunctor::unk20 offset");
    static_assert(offsetof(ApplyHavokImpulseFunctor, vm) == 0x28, "ApplyHavokImpulseFunctor::vm offset");
}
