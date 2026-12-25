// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through MagicCaster_5cd440.h, CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x5f1330 (reconstruction/skyrim_shared/dialogue/MenuTopicManager_5f1330.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d9020 NonActorMagicCaster::SaveGame
// CI hash: 0x5d9020 ?SaveGame@NonActorMagicCaster@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x5f1330 (reconstruction/skyrim_shared/dialogue/MenuTopicManager_5f1330.cpp)
#include "NonActorMagicCaster_5d9020.h"

// Writes the base's data, the reference and the actor that is to blame.
void NonActorMagicCaster::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    MagicCaster::SaveGame(a_buffer);
    a_buffer->SaveForm(unk48, 0);
    const ActorHandle    handle(blameActor);
    ActorPointer18ff80   actor(handle);
    a_buffer->SaveForm(actor.get(), 0);
}
