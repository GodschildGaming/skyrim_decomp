// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:204
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_d_o2.cpp:29
// 0x6e84a0 ActorProcess::UpdatePackageReference6e84a0
// CI hash: 0x6e84a0 ?UpdatePackageReference6e84a0@ActorProcess@@QEAAPEAVTESObjectREFR@@PEAV2@_N@Z
// 0x6f71d0 ActorProcess::GetLightLevelTimeStamp
// CI hash: 0x6f71d0 ?GetLightLevelTimeStamp@ActorProcess@@QEBA?AVAITimeStamp@@XZ
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorProcess_6e84a0.h"

// Finds the first or the second reference the current package works with and remembers it by its handle.
TESObjectREFR* ActorProcess::UpdatePackageReference6e84a0(TESObjectREFR* a_actor, bool a_second)
{
    TESPackage* package = currentPackage;
    if (package) {
        TESObjectREFR* reference = FindPackageReference(a_actor, package, a_second);
        if (!a_second) {
            targetHandle.handle = BSPointerHandleManagerInterface<TESObjectREFR>::GetHandleBits(reference);
            return reference;
        } else {
            secondHandle.handle = BSPointerHandleManagerInterface<TESObjectREFR>::GetHandleBits(reference);
            return reference;
        }
    }
    return nullptr;
}

// When the light on the actor was last measured; zero for an actor without the data.
AITimeStamp ActorProcess::GetLightLevelTimeStamp() const
{
    return pHigh ? pHigh->fLightLevelTimeStamp : AITimeStamp();
}
