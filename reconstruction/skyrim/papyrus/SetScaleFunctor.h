// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SetScaleFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetScaleFunctor::unk10, SkyrimScript::SetScaleFunctor::unk14, SkyrimScript::SetScaleFunctor::vm: GUESS(low)
// g_text19a8f88: GUESS(low); messages in the image, declared only
// ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern const char g_text19a8f88[];

namespace SkyrimScript
{
    // Sets the scale of a reference.
    class SetScaleFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa51b00

        ObjectRefHandle                            unk10;             // 10
        float                                      unk14;             // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(SetScaleFunctor, unk10) == 0x10, "SetScaleFunctor::unk10 offset");
    static_assert(offsetof(SetScaleFunctor, unk14) == 0x14, "SetScaleFunctor::unk14 offset");
    static_assert(offsetof(SetScaleFunctor, vm) == 0x18, "SetScaleFunctor::vm offset");
}
