// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ActorBase::SetInvulnerable: OBSERVED; the name the image registers 0xa3e100 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// TESNPC, TESActorBaseData, TESActorBaseData::SetActorBaseFlag: from bsscript/TESNPC_3c61a0.h, labelled there
// kInvulnerable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ACTOR_BASE_DATA::Flag::kInvulnerable of RE/T/TESActorBaseData.h
// a_vm, a_self, a_invulnerable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/TESNPC_3c61a0.h"

class VM;

constexpr std::uint32_t kInvulnerable = 0x80000000;

namespace papyrus
{
    class ActorBase
    {
    public:
        static void SetInvulnerable(VM* a_vm, std::uint32_t a_stackID, TESNPC* a_self, bool a_invulnerable);  // compared: 0xa3e100
    };
}
