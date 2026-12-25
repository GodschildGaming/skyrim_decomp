// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SendPlayerToJailFunctor: EXE_RTTI STANDIN; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript; the merged header bsscript/Faction_a34c40.h declares the class for the code that creates it
// SkyrimScript::SendPlayerToJailFunctor::faction, SkyrimScript::SendPlayerToJailFunctor::flags, SkyrimScript::SendPlayerToJailFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript::SendPlayerToJailFunctor::Flag, SkyrimScript::SendPlayerToJailFunctor::kRemoveInventory, SkyrimScript::SendPlayerToJailFunctor::kRealJail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778: GUESS(low); the spelling of the merged header bsscript/Actor_6abc00.h
// g_text19a4020, g_text19a4060: GUESS(low); messages in the image, declared only
// form: GUESS(low)
#pragma once

#include "DelayFunctor.h"

extern Actor* g_player3230778;
extern const char g_text19a4020[];
extern const char g_text19a4060[];

namespace SkyrimScript
{
    // Sends the player to the prison of a faction.
    class SendPlayerToJailFunctor : public DelayFunctor
    {
    public:
        enum Flag : std::uint8_t
        {
            kRemoveInventory = 1 << 0,
            kRealJail = 1 << 1
        };

        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05), LoadImpl (slot 06).
        BSScript::Variable operator()() override;  // 01, compared: 0xa347b0

        std::uint32_t                              faction;           // 10
        std::uint8_t                               flags;             // 14
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(SendPlayerToJailFunctor, faction) == 0x10, "SendPlayerToJailFunctor::faction offset");
    static_assert(offsetof(SendPlayerToJailFunctor, flags) == 0x14, "SendPlayerToJailFunctor::flags offset");
    static_assert(offsetof(SendPlayerToJailFunctor, vm) == 0x18, "SendPlayerToJailFunctor::vm offset");
}
