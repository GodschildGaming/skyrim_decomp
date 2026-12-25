// Source exposure: mixed (community declarations; the RTTI and the pinned image listing; CrashLogger PDB names; sibling name of one callee: fo4-private@1b765c70).
// Code origin: follows the merged units skyrim/papyrus/AttachAshPileFunctor_9ff330 and bsscript/BSTScatterTableBase_9eb170, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SendPlayerToJailFunctor: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the vftable that holds the compared function names it, in an anonymous namespace inside SkyrimScript, which a reconstruction cannot reproduce, so it is declared directly in SkyrimScript
// SkyrimScript::SendPlayerToJailFunctor::SaveImpl, a_storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 04 of RE/D/DelayFunctor.h
// SkyrimScript::SendPlayerToJailFunctor::factionID, SkyrimScript::SendPlayerToJailFunctor::flags: GUESS(low); the functor's run method looks the ID up as a faction and hands the two low flag bits to the player
// GameScript::WriteFormIDToSave: SIBLING(fo4-private@1b765c70, author-permission); declared in MoveToPackLocFunctor_a014e0.h
// SkyrimScript::DelayFunctor: from MoveToPackLocFunctor_a014e0.h, labelled there
// BSStorage, BSStorage::Write, BSStorage::EnsureSpace, BSStorage::WriteBytes, BSStorageBuffer_9ebe00: from unmapped/support/BSStorage_9ebe00.h, labelled there
// a_value, error, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BSStorage_9ebe00.h"
#include "MoveToPackLocFunctor_a014e0.h"

// Writes one byte into the attached buffer, or through the virtual write when none is in use.
// The merged header declares it without a body; this inline body has the early return of the
// word-sized Write in bsscript/BSTScatterTableBase_9eb170.h.
inline std::int32_t BSStorage::Write(std::uint8_t a_value)
{
    if (buffered && buffer) {
        const std::int32_t error = EnsureSpace(sizeof(a_value));
        if (error != 0) {
            return error;
        }
        BSStorageBuffer_9ebe00* const target = buffer;
        *target->cursor = a_value;
        ++target->cursor;
        return 0;
    }
    return WriteBytes(sizeof(a_value), &a_value);
}

namespace SkyrimScript
{
    class SendPlayerToJailFunctor : public DelayFunctor
    {
    public:
        bool SaveImpl(BSStorage& a_storage) const override;  // 04, compared: 0xa34870

        std::uint32_t factionID;  // 10
        std::uint8_t  flags;      // 14
    };
    static_assert(offsetof(SendPlayerToJailFunctor, factionID) == 0x10, "SendPlayerToJailFunctor::factionID offset");
    static_assert(offsetof(SendPlayerToJailFunctor, flags) == 0x14, "SendPlayerToJailFunctor::flags offset");
}
