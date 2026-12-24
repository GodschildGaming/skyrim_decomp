// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f06c0 MenuTopicManager_5f06c0::GetSpeaker
// CI hash: 0x5f06c0 ?GetSpeaker@MenuTopicManager_5f06c0@@QEBAPEAVTESObjectREFR@@XZ
// Adapted bodies: the compared body, from its twin 0x5dc0c0 (skyrim/magic/OwnedController_5dc0c0.cpp)
#include "MenuTopicManager_5f06c0.h"

// The reference that speaks in the dialogue menu, or null when it is gone.
TESObjectREFR* MenuTopicManager_5f06c0::GetSpeaker() const
{
    const NiPointer<TESObjectREFR>& refr = SpeakerRefLock(speaker).hold;
    return refr.get();
}
