// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DisableFunctor: EXE_RTTI; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DisableFunctor::unk10, SkyrimScript::DisableFunctor::unk14, SkyrimScript::DisableFunctor::unk18, SkyrimScript::DisableFunctor::vm: GUESS(low)
// g_counterValue3275610: GUESS(low); the spelling of the merged header bsmain/Main_6595c0.h
// SkyrimScript::DisableFunctor::kFlagsVersion, SkyrimScript::DisableFunctor::kBothFlags: GUESS(low)
// flags, loaded: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern std::uint32_t g_counterValue3275610;

namespace SkyrimScript
{
    // Guess from the name alone: disables a reference.
    class DisableFunctor : public DelayFunctor
    {
    public:
        // The first version of the saved data that holds unk18 as flags.
        static constexpr std::uint32_t kFlagsVersion = 3;
        static constexpr std::uint8_t  kBothFlags = 3;

        // Overrides left out here: the destructor (slot 00), the call operator (slot 01), IsLatent (slot 02), WantsRequeue (slot 03), SaveImpl (slot 04), GetType (slot 05).
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa42cb0

        std::uint32_t                              unk10;             // 10
        std::uint32_t                              unk14;             // 14
        std::uint8_t                               unk18;             // 18
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 20
    };
    static_assert(offsetof(DisableFunctor, unk10) == 0x10, "DisableFunctor::unk10 offset");
    static_assert(offsetof(DisableFunctor, unk14) == 0x14, "DisableFunctor::unk14 offset");
    static_assert(offsetof(DisableFunctor, unk18) == 0x18, "DisableFunctor::unk18 offset");
    static_assert(offsetof(DisableFunctor, vm) == 0x20, "DisableFunctor::vm offset");
}
