// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa3e100 papyrus::ActorBase::SetInvulnerable
// CI hash: 0xa3e100 ?SetInvulnerable@ActorBase@papyrus@@SAXPEAVVM@@IPEAVTESNPC@@_N@Z
// Adapted bodies: none
#include "ActorBase_a3e100.h"

// Makes the actor base invulnerable or not, and marks it as changed.
void papyrus::ActorBase::SetInvulnerable(VM* a_vm, std::uint32_t a_stackID, TESNPC* a_self, bool a_invulnerable)
{
    a_self->actorBase.SetActorBaseFlag(kInvulnerable, a_invulnerable, true);
}
