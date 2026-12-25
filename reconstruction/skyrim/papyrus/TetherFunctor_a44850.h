// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::TetherFunctor: EXE_RTTI; the vftable that holds the compared function names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::SaveImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SaveImpl is slot 04 of RE/D/DelayFunctor.h
// SkyrimScript::DelayFunctor::Slot00 to SkyrimScript::DelayFunctor::Slot03, SkyrimScript::DelayFunctor::unk08, result: GUESS(low)
// SkyrimScript::TetherFunctor::target, SkyrimScript::TetherFunctor::horse: GUESS(low); the names the merged header skyrim/papyrus/ObjectReference_a44940.h uses
// BSStorage, ObjectRefHandle, Function9d1ad0, a_storage: from skyrim/papyrus/FreeFunction_9d1ad0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_9d1ad0.h"

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        virtual void Slot00();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual bool SaveImpl(BSStorage& a_storage) const;  // 04, compared callee: 0x9b2680

        std::uint8_t unk08[0x08];  // 08
    };

    class TetherFunctor : public DelayFunctor
    {
    public:
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa44850

        ObjectRefHandle target;  // 10
        ObjectRefHandle horse;   // 14
    };
    static_assert(offsetof(TetherFunctor, target) == 0x10, "TetherFunctor::target offset");
    static_assert(offsetof(TetherFunctor, horse) == 0x14, "TetherFunctor::horse offset");
}
