// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c47a0 CommandEffect::ClearTargetImpl
// CI hash: 0x5c47a0 ?ClearTargetImpl@CommandEffect@@UEAAXXZ
// 0x5c4a70 CommandEffect::SaveGame
// CI hash: 0x5c4a70 ?SaveGame@CommandEffect@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CommandEffect::SaveGame follows its twin 0x8ae830 (reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp).
#include "CommandEffect_5c47a0.h"

// Tells the caster to forget the effect and lets go of the commanded actor, unless that is the caster itself.
void CommandEffect::ClearTargetImpl()
{
    const ActorPointer18ff80 commanded(commandedActor);
    // The image copies the caster's handle to the stack before the lookup.
    const ActorHandle        casterHandle(caster);
    const ActorPointer2676c0 casterActor(casterHandle);
    if (casterActor) {
        casterActor->InvalidateCommandedActorEffect(this);
    }
    if (commanded && commanded.get() != casterActor.get()) {
        BGSDynamicPersistenceManager* const persistence = g_dynamicPersistence219e5b8;
        persistence->DemoteReference(commanded.get(), TESForm::LookupByID(0x294), nullptr);
    }
    ActiveEffect::ClearTargetImpl();
}

// Saves the form of the commanded actor that the handle still names, then the base state.
void CommandEffect::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const ActorHandle        handle(commandedActor);
        const ActorPointer18ff80 commanded(handle);
        a_buffer->SaveForm(commanded.get(), 0);
    }
    ActiveEffect::SaveGame(a_buffer);
}
