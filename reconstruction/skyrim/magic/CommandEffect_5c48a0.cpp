// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c48a0 CommandEffect::OnAdd
// Adapted bodies: none
#include "CommandEffect_5c48a0.h"

namespace
{
    // Returns a handle to the actor, or the null handle when the actor has no references left.
    inline std::uint32_t MakeCommandedHandle(Actor* a_actor)
    {
        if (a_actor != nullptr && (a_actor->refCountAndFlags & 0x3FFU) == 0U) {
            return g_invalidHandle219e55c;
        }
        ActorHandle handle;
        CreateRefHandle(&handle, a_actor);
        return handle.nativeHandle;
    }
}

// Stores a handle to the target's actor as the commanded actor (the null handle when the actor
// has no references left), then runs the base ActiveEffect add step.
void CommandEffect::OnAdd(MagicTarget* a_target)
{
    commandedActor = MakeCommandedHandle(a_target->GetOwnerActor());
    ActiveEffect::OnAdd(a_target);
}
