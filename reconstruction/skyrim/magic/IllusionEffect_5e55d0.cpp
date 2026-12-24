// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 symbol file names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e55d0 IllusionEffect::ShouldApply
// Adapted bodies: none
#include "IllusionEffect_5e55d0.h"

// Applies when the value-modifier check passes, the target's owner actor is not dying and the
// actor's level passes Function5ba950.
bool IllusionEffect::ShouldApply(ActiveEffectFactory::CheckTargetArgs& a_args)
{
    Actor* const actor = a_args.target ? a_args.target->GetOwnerActor() : nullptr;
    if (ValueModifierEffect::CheckTarget(a_args) &&
        actor->actorState1.lifeState != ACTOR_LIFE_STATE::kDying &&  // NOTE: original reads the actor without a null check
        Function5ba950(actor->GetLevel(), a_args)) {
        return true;
    }
    return false;
}
