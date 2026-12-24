// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c4900 CommandEffect::GetVisualsTarget
// CI hash: 0x5c4900 ?GetVisualsTarget@CommandEffect@@UEAAPEAVTESObjectREFR@@XZ
// Adapted bodies: the compared body, from its twin 0x5dc0c0 (skyrim/magic/OwnedController_5dc0c0.cpp)
#include "CommandEffect_5c4900.h"

// The commanded actor, or null when it is gone.
TESObjectREFR* CommandEffect::GetVisualsTarget()
{
    const NiPointer<Actor>& actor = ActorRefLock(commandedActor).hold;
    return actor.get();
}
