// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::AddItemFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::AddItemFunctor::unk10, SkyrimScript::AddItemFunctor::unk14, SkyrimScript::AddItemFunctor::unk18, SkyrimScript::AddItemFunctor::unk1C, SkyrimScript::AddItemFunctor::vm: GUESS(low)
// Functiona564c0, Functiona56220, a_refr, a_item, a_count, a_silent, a_stackID, a_vm: GUESS(low)
// g_text19aabe0, g_text19aac38, g_text19aac60: GUESS(low); messages in the image, declared only
// added, form, ref, saved: GUESS(low)
#pragma once

#include "DelayFunctor.h"

void Functiona564c0(TESObjectREFR* a_refr, TESObjectREFR* a_item, bool a_silent, std::uint32_t a_stackID, BSScript::IVirtualMachine* a_vm);  // compared callee: 0xa564c0
void Functiona56220(TESObjectREFR* a_refr, TESForm* a_item, std::uint32_t a_count, bool a_silent, std::uint32_t a_stackID, BSScript::IVirtualMachine* a_vm);  // compared callee: 0xa56220
extern const char g_text19aabe0[];
extern const char g_text19aac38[];
extern const char g_text19aac60[];

namespace SkyrimScript
{
    // Guess from the name and the calls: adds items to a reference.
    class AddItemFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa415c0
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa41720

        ObjectRefHandle                            unk10;             // 10
        std::uint32_t                              unk14;             // 14
        std::uint32_t                              unk18;             // 18
        bool                                       unk1C;             // 1C
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(AddItemFunctor, unk10) == 0x10, "AddItemFunctor::unk10 offset");
    static_assert(offsetof(AddItemFunctor, unk14) == 0x14, "AddItemFunctor::unk14 offset");
    static_assert(offsetof(AddItemFunctor, unk18) == 0x18, "AddItemFunctor::unk18 offset");
    static_assert(offsetof(AddItemFunctor, unk1C) == 0x1C, "AddItemFunctor::unk1C offset");
    static_assert(offsetof(AddItemFunctor, vm) == 0x20, "AddItemFunctor::vm offset");
}
