// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ResurrectFunctor: EXE_RTTI STANDIN; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript; the merged unit ResurrectFunctor_9ff5e0.h declares the class for its save function only
// SkyrimScript::ResurrectFunctor::actor, SkyrimScript::ResurrectFunctor::vm: GUESS(low); actor is the name the merged unit ResurrectFunctor_9ff5e0.h uses
// g_text1994fc8: GUESS(low); messages in the image, declared only
// ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern const char g_text1994fc8[];

namespace SkyrimScript
{
    // Resurrects an actor.
    class ResurrectFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0x9ff500

        ActorHandle                                actor;             // 10
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(ResurrectFunctor, actor) == 0x10, "ResurrectFunctor::actor offset");
    static_assert(offsetof(ResurrectFunctor, vm) == 0x18, "ResurrectFunctor::vm offset");
}
