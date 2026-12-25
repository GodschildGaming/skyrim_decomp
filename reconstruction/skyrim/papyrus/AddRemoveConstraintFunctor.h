// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::AddRemoveConstraintFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::AddRemoveConstraintFunctor::unk10, SkyrimScript::AddRemoveConstraintFunctor::unk14, SkyrimScript::AddRemoveConstraintFunctor::unk18, SkyrimScript::AddRemoveConstraintFunctor::unk1C, SkyrimScript::AddRemoveConstraintFunctor::unk20, SkyrimScript::AddRemoveConstraintFunctor::unk24, SkyrimScript::AddRemoveConstraintFunctor::unk28, SkyrimScript::AddRemoveConstraintFunctor::unk30, SkyrimScript::AddRemoveConstraintFunctor::unk38, SkyrimScript::AddRemoveConstraintFunctor::unk3C, SkyrimScript::AddRemoveConstraintFunctor::vm, SkyrimScript::AddRemoveConstraintFunctor::unk48: GUESS(low)
// BSFixedString, BSFixedString::value: from the merged header bscore/BSFixedString.h, labelled there
// WriteString_2fedf0, ReadString_a2ea70, a_storage, a_text, a_arg3: GUESS(low); named for the kind of value they take
// flag, loaded, saved: GUESS(low)
#pragma once

#include "DelayFunctor.h"
#include "../../bscore/BSFixedString.h"

std::int32_t WriteString_2fedf0(BSStorage& a_storage, const char* a_text, std::uint32_t a_arg3);  // compared callee: 0x2fedf0
std::int32_t ReadString_a2ea70(const BSStorage& a_storage, BSFixedString& a_text, std::uint32_t a_arg3);  // compared callee: 0xa2ea70

namespace SkyrimScript
{
    // Guess from the name alone: adds a physics constraint between two references or removes it.
    class AddRemoveConstraintFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), GetType (slot 05).
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa23420
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa23590

        float                                      unk10;             // 10
        float                                      unk14;             // 14
        float                                      unk18;             // 18
        float                                      unk1C;             // 1C
        float                                      unk20;             // 20
        float                                      unk24;             // 24
        BSFixedString                              unk28;             // 28
        BSFixedString                              unk30;             // 30
        ObjectRefHandle                            unk38;             // 38
        ObjectRefHandle                            unk3C;             // 3C
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 40
        bool                                       unk48;             // 48
    };
    static_assert(offsetof(AddRemoveConstraintFunctor, unk10) == 0x10, "AddRemoveConstraintFunctor::unk10 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk14) == 0x14, "AddRemoveConstraintFunctor::unk14 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk18) == 0x18, "AddRemoveConstraintFunctor::unk18 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk1C) == 0x1C, "AddRemoveConstraintFunctor::unk1C offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk20) == 0x20, "AddRemoveConstraintFunctor::unk20 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk24) == 0x24, "AddRemoveConstraintFunctor::unk24 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk28) == 0x28, "AddRemoveConstraintFunctor::unk28 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk30) == 0x30, "AddRemoveConstraintFunctor::unk30 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk38) == 0x38, "AddRemoveConstraintFunctor::unk38 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk3C) == 0x3C, "AddRemoveConstraintFunctor::unk3C offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, vm) == 0x40, "AddRemoveConstraintFunctor::vm offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, unk48) == 0x48, "AddRemoveConstraintFunctor::unk48 offset");
}
