// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::AttachAshPileFunctor: EXE_RTTI STANDIN; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript; the merged unit AttachAshPileFunctor_9ff330.h declares the class for its save function only
// SkyrimScript::AttachAshPileFunctor::targetActor, SkyrimScript::AttachAshPileFunctor::ashObject, SkyrimScript::AttachAshPileFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// created, form, formID, loaded: GUESS(low)
#pragma once

#include "DelayFunctor.h"

namespace SkyrimScript
{
    // Guess from the name alone: leaves an ash pile where an actor died.
    class AttachAshPileFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0x9ff400

        ActorHandle                                targetActor;       // 10
        TESBoundObject*                            ashObject;         // 18
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(AttachAshPileFunctor, targetActor) == 0x10, "AttachAshPileFunctor::targetActor offset");
    static_assert(offsetof(AttachAshPileFunctor, ashObject) == 0x18, "AttachAshPileFunctor::ashObject offset");
    static_assert(offsetof(AttachAshPileFunctor, vm) == 0x20, "AttachAshPileFunctor::vm offset");
}
