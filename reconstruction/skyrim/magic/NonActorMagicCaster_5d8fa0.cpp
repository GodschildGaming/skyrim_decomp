// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d8fa0 NonActorMagicCaster::GetCasterAsActor
// CI hash: 0x5d8fa0 ?GetCasterAsActor@NonActorMagicCaster@@UEBAPEAVActor@@XZ
// Adapted bodies: the compared body, from its twin 0x5dc0c0 (skyrim/magic/OwnedController_5dc0c0.cpp)
#include "NonActorMagicCaster_5d8fa0.h"

// The actor to blame for the spell, or null when it is gone.
Actor* NonActorMagicCaster::GetCasterAsActor() const
{
    const NiPointer<Actor>& actor = ActorRefLock(blameActor).hold;
    return actor.get();
}
