// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SetAngleFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetAngleFunctor::unk10, SkyrimScript::SetAngleFunctor::unk14, SkyrimScript::SetAngleFunctor::vm: GUESS(low)
// g_text19aada0: GUESS(low); messages in the image, declared only
// cell, loaded, noTarget, ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern const char g_text19aada0[];

namespace SkyrimScript
{
    // Turns a reference to an angle and keeps its position.
    class SetAngleFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).
        BSScript::Variable operator()() override;  // 01, compared: 0xa43200
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa43380

        ObjectRefHandle                            unk10;             // 10
        NiPoint3                                   unk14;             // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(SetAngleFunctor, unk10) == 0x10, "SetAngleFunctor::unk10 offset");
    static_assert(offsetof(SetAngleFunctor, unk14) == 0x14, "SetAngleFunctor::unk14 offset");
    static_assert(offsetof(SetAngleFunctor, vm) == 0x20, "SetAngleFunctor::vm offset");
}
