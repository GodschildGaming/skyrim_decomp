// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::MoveToFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::MoveToFunctor::source, SkyrimScript::MoveToFunctor::destination, SkyrimScript::MoveToFunctor::offset, SkyrimScript::MoveToFunctor::rotationOffset, SkyrimScript::MoveToFunctor::matchRotation, SkyrimScript::MoveToFunctor::exactTranslate, SkyrimScript::MoveToFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript::MoveToFunctor::kExactTranslateVersion: GUESS(low)
// g_text19aad10, g_text19aad30: GUESS(low); messages in the image, declared only
// angle, cell, flag, loaded, position, ref, saved, target: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern const char g_text19aad10[];
extern const char g_text19aad30[];

namespace SkyrimScript
{
    // Moves a reference to another one, or to a stored position in the space of the other one.
    class MoveToFunctor : public DelayFunctor
    {
    public:
        // The first version of the saved data that holds exactTranslate.
        static constexpr std::uint32_t kExactTranslateVersion = 2;

        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), GetType (slot 05).
        BSScript::Variable operator()() override;  // 01, compared: 0xa41d60
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa41fe0
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa42180

        ObjectRefHandle                            source;            // 10
        ObjectRefHandle                            destination;       // 14
        NiPoint3                                   offset;            // 18
        NiPoint3                                   rotationOffset;    // 24
        bool                                       matchRotation;     // 30
        bool                                       exactTranslate;    // 31
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 38
    };
    static_assert(offsetof(MoveToFunctor, source) == 0x10, "MoveToFunctor::source offset");
    static_assert(offsetof(MoveToFunctor, destination) == 0x14, "MoveToFunctor::destination offset");
    static_assert(offsetof(MoveToFunctor, offset) == 0x18, "MoveToFunctor::offset offset");
    static_assert(offsetof(MoveToFunctor, rotationOffset) == 0x24, "MoveToFunctor::rotationOffset offset");
    static_assert(offsetof(MoveToFunctor, matchRotation) == 0x30, "MoveToFunctor::matchRotation offset");
    static_assert(offsetof(MoveToFunctor, exactTranslate) == 0x31, "MoveToFunctor::exactTranslate offset");
    static_assert(offsetof(MoveToFunctor, vm) == 0x38, "MoveToFunctor::vm offset");
}
