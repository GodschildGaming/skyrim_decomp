// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c4970 CommandEffect::Update
// 0x5c4bb0 CommandEffect::FinishLoadGame
// 0x5c4c90 CommandEffect::Start
// Adapted bodies: none
#include "CommandEffect_5c4970.h"

// Dispels the effect when the caster no longer resolves, or when the commanded actor resolves but is dead or dying.
// Otherwise calls the actor routine at 0x6d8890 on the commanded actor with the caster and this effect, unless the actor
// does not resolve or is the caster itself (guess: it keeps the command relation up to date).
void CommandEffect::Update(float)
{
    const ActorPointer18ff80 commanded(commandedActor);
    // The caster is looked up through a copy of its handle.
    const ActorHandle casterHandle(caster);
    const ActorRefPtr casterRef(casterHandle);
    if (commanded && casterRef && !commanded->IsDead(false) && commanded->GetLifeState() != ACTOR_LIFE_STATE::kDying) {
        if (commanded.get() != casterRef.get()) {
            commanded->Function6d8890(casterRef.get(), this);
        }
        return;
    }
    if (commanded || !casterRef) {
        Dispel(false);
    }
}

// Calls the actor routine at 0x6d87a0 on the commanded actor with the caster and this effect when both actors resolve and
// differ (guess: it puts the actor under the caster's command again). Then runs the base step in every case.
void CommandEffect::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    const ActorPointer18ff80 commanded(commandedActor);
    // The caster is looked up through a copy of its handle.
    const ActorHandle casterHandle(caster);
    const ActorRefPtr casterRef(casterHandle);
    if (commanded && casterRef && commanded.get() != casterRef.get()) {
        commanded->Function6d87a0(casterRef.get(), this);
    }
    ActiveEffect::FinishLoadGame(a_buf);
}

// When both actors resolve and differ, calls the actor routine at 0x6d87a0 on the commanded actor with the caster and this
// effect (guess: it puts the actor under the caster's command), then promotes the actor in the persistence manager with
// the form 0x294, presumably a cell that holds persistent references.
void CommandEffect::Start()
{
    const ActorPointer18ff80 commanded(commandedActor);
    // The caster is looked up through a copy of its handle.
    const ActorHandle casterHandle(caster);
    const ActorRefPtr casterRef(casterHandle);
    if (commanded && casterRef && commanded.get() != casterRef.get()) {
        commanded->Function6d87a0(casterRef.get(), this);
        BGSDynamicPersistenceManager* const persistence = g_dynamicPersistence219e5b8;
        persistence->PromoteReference(commanded.get(), static_cast<TESObjectCELL*>(TESForm::LookupByID(kPersistenceCellID)));
    }
}
