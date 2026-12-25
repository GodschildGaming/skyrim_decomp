// Source exposure: mixed (community declarations; the RTTI and the pinned image listing; CrashLogger PDB names; sibling name of one callee: fo4-private@1b765c70).
// Code origin: follows SendPlayerToJailFunctor_a34870, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DisableFunctor: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the vftable that holds the compared function names it, in an anonymous namespace inside SkyrimScript, which a reconstruction cannot reproduce, so it is declared directly in SkyrimScript
// SkyrimScript::DisableFunctor::SaveImpl, a_storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 04 of RE/D/DelayFunctor.h
// SkyrimScript::DisableFunctor::startTime, SkyrimScript::DisableFunctor::formID, SkyrimScript::DisableFunctor::flags: GUESS(low); the functor's run method subtracts the first from a running millisecond count, looks the second up as a form and tests the lowest flag bit
// GameScript::WriteFormIDToSave: SIBLING(fo4-private@1b765c70, author-permission); declared in MoveToPackLocFunctor_a014e0.h
// SkyrimScript::DelayFunctor, BSStorage: from SendPlayerToJailFunctor_a34870.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SendPlayerToJailFunctor_a34870.h"

namespace SkyrimScript
{
    class DisableFunctor : public DelayFunctor
    {
    public:
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa42c00

        std::uint32_t startTime;  // 10
        std::uint32_t formID;     // 14
        std::uint8_t  flags;      // 18
    };
    static_assert(offsetof(DisableFunctor, startTime) == 0x10, "DisableFunctor::startTime offset");
    static_assert(offsetof(DisableFunctor, formID) == 0x14, "DisableFunctor::formID offset");
    static_assert(offsetof(DisableFunctor, flags) == 0x18, "DisableFunctor::flags offset");
}
