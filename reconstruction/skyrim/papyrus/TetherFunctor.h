// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::TetherFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::TetherFunctor::unk10, SkyrimScript::TetherFunctor::unk14, SkyrimScript::TetherFunctor::vm: GUESS(low)
// Function3f83c0, a_first, a_second: GUESS(low)
// g_text19a8520: GUESS(low); messages in the image, declared only
// first, second: GUESS(low)
#pragma once

#include "DelayFunctor.h"

void Function3f83c0(TESObjectREFR* a_first, TESObjectREFR* a_second);  // compared callee: 0x3f83c0
extern const char g_text19a8520[];

namespace SkyrimScript
{
    // Guess from the name alone: ties two references together.
    class TetherFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa51500

        ObjectRefHandle                            unk10;             // 10
        ObjectRefHandle                            unk14;             // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(TetherFunctor, unk10) == 0x10, "TetherFunctor::unk10 offset");
    static_assert(offsetof(TetherFunctor, unk14) == 0x14, "TetherFunctor::unk14 offset");
    static_assert(offsetof(TetherFunctor, vm) == 0x18, "TetherFunctor::vm offset");
}
