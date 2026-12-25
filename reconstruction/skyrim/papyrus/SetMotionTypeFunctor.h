// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SetMotionTypeFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetMotionTypeFunctor::objectToChange, SkyrimScript::SetMotionTypeFunctor::type, SkyrimScript::SetMotionTypeFunctor::vm, SkyrimScript::SetMotionTypeFunctor::allowActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loaded, saved, value: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: changes how the physics world moves a reference.
    class SetMotionTypeFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), GetType (slot 05).
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa48fd0
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa490e0

        ObjectRefHandle                            objectToChange;    // 10
        std::uint32_t                              type;              // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
        bool                                       allowActivate;     // 20
    };
    static_assert(offsetof(SetMotionTypeFunctor, objectToChange) == 0x10, "SetMotionTypeFunctor::objectToChange offset");
    static_assert(offsetof(SetMotionTypeFunctor, type) == 0x14, "SetMotionTypeFunctor::type offset");
    static_assert(offsetof(SetMotionTypeFunctor, vm) == 0x18, "SetMotionTypeFunctor::vm offset");
    static_assert(offsetof(SetMotionTypeFunctor, allowActivate) == 0x20, "SetMotionTypeFunctor::allowActivate offset");
}
