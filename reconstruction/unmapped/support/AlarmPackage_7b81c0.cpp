// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// 0x7b81c0 AlarmPackage::Function7b81c0
#include "AlarmPackage_7b81c0.h"

// Takes an entry out of the list, if it is there, and calls the function at 0x687080 for the actor once
// the list is empty. That call presumably ends the alarm for the actor (a guess).
void AlarmPackage::Function7b81c0(Item7b81c0* a_entry, Actor* a_actor)
{
    unkE0.Remove(a_entry, nullptr, nullptr);
    if (unkE0.IsEmpty()) {
        Callee687080(a_actor, 0);
    }
}
