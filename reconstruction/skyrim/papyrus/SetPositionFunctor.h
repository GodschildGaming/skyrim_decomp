// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SetPositionFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetPositionFunctor::objectToMove, SkyrimScript::SetPositionFunctor::newPosition, SkyrimScript::SetPositionFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_text19aad10: GUESS(low); messages in the image, declared only
// cell, loaded, noTarget, ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern const char g_text19aad10[];

namespace SkyrimScript
{
    // Moves a reference to a position and keeps its angle.
    class SetPositionFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        BSScript::Variable operator()() override;  // 01, compared: 0xa42f60
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa430e0

        ObjectRefHandle                            objectToMove;      // 10
        NiPoint3                                   newPosition;       // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(SetPositionFunctor, objectToMove) == 0x10, "SetPositionFunctor::objectToMove offset");
    static_assert(offsetof(SetPositionFunctor, newPosition) == 0x14, "SetPositionFunctor::newPosition offset");
    static_assert(offsetof(SetPositionFunctor, vm) == 0x20, "SetPositionFunctor::vm offset");
}
