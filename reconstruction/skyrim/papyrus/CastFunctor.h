// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::CastFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::CastFunctor::unk10, SkyrimScript::CastFunctor::unk18, SkyrimScript::CastFunctor::unk1C, SkyrimScript::CastFunctor::unk20, SkyrimScript::CastFunctor::vm: GUESS(low)
// ActorPointer2676c0: STANDIN GUESS(low); the shared handle lookup at 0x2676c0, which the merged unit ResurrectFunctor_9ff5e0.h calls too
// actor, actorID, created, form, formID, loaded, saved: GUESS(low)
#pragma once

#include "DelayFunctor.h"

// Looks actors up through 0x2676c0.
using ActorPointer2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

namespace SkyrimScript
{
    // Guess from the name alone: casts a spell from one reference at another.
    class CastFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), GetType (slot 05).
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa32c80
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa32d70

        TESForm*                                   unk10;             // 10
        ObjectRefHandle                            unk18;             // 18
        ObjectRefHandle                            unk1C;             // 1C
        ActorHandle                                unk20;             // 20
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 28
    };
    static_assert(offsetof(CastFunctor, unk10) == 0x10, "CastFunctor::unk10 offset");
    static_assert(offsetof(CastFunctor, unk18) == 0x18, "CastFunctor::unk18 offset");
    static_assert(offsetof(CastFunctor, unk1C) == 0x1C, "CastFunctor::unk1C offset");
    static_assert(offsetof(CastFunctor, unk20) == 0x20, "CastFunctor::unk20 offset");
    static_assert(offsetof(CastFunctor, vm) == 0x28, "CastFunctor::vm offset");
}
