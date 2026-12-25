// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ForceAddRemoveRagdollFunctor: EXE_RTTI STANDIN; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript; the merged header ObjectReference_a444e0.h declares the class for the code that creates it
// SkyrimScript::ForceAddRemoveRagdollFunctor::unk10, SkyrimScript::ForceAddRemoveRagdollFunctor::vm, SkyrimScript::ForceAddRemoveRagdollFunctor::unk20: GUESS(low)
// flag, loaded: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: adds the ragdoll of a reference to the world or takes it out.
    class ForceAddRemoveRagdollFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa43bf0

        ObjectRefHandle                            unk10;             // 10
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
        bool                                       unk20;             // 20
    };
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, unk10) == 0x10, "ForceAddRemoveRagdollFunctor::unk10 offset");
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, vm) == 0x18, "ForceAddRemoveRagdollFunctor::vm offset");
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, unk20) == 0x20, "ForceAddRemoveRagdollFunctor::unk20 offset");
}
