// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::MoveToOwnEditorLocFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::MoveToOwnEditorLocFunctor::unk10, SkyrimScript::MoveToOwnEditorLocFunctor::vm: GUESS(low)
// Function2dfbd0, a_refr, a_arg2, a_arg3: GUESS(low)
// g_text19aad10: GUESS(low); messages in the image, declared only
// ref: GUESS(low)
#pragma once

#include "DelayFunctor.h"

void Function2dfbd0(TESObjectREFR* a_refr, void* a_arg2, void* a_arg3);  // compared callee: 0x2dfbd0
extern const char g_text19aad10[];

namespace SkyrimScript
{
    // Guess from the name alone: moves a reference back to the place it has in the editor.
    class MoveToOwnEditorLocFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa423e0

        ObjectRefHandle                            unk10;             // 10
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(MoveToOwnEditorLocFunctor, unk10) == 0x10, "MoveToOwnEditorLocFunctor::unk10 offset");
    static_assert(offsetof(MoveToOwnEditorLocFunctor, vm) == 0x18, "MoveToOwnEditorLocFunctor::vm offset");
}
