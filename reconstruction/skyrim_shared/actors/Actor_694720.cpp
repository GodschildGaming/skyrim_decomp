// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation through the included header; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_o2.cpp:6
// 0x694720 Actor::RemoveFleeTarget694720
// CI hash: 0x694720 ?RemoveFleeTarget694720@Actor@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Actor_694720.h"

// While the actor flees, takes the reference off the list of what it flees from. When the list is empty
// the actor stops its combat, or ends the package when it is in none.
void Actor::RemoveFleeTarget694720(TESObjectREFR* a_target)
{
    TESPackage* current = GetRunningPackage();
    if (!current || current->GetPackType() != TESPackage::kFlee) {
        return;
    }

    FleePackage694720* package = static_cast<FleePackage694720*>(GetRunningPackage());
    if (!package || package->targetCount == 0) {
        return;
    }

    package->RemoveTarget(BSPointerHandleManagerInterface<TESObjectREFR>::GetHandle(a_target));
    if (package->targetCount == 0) {
        if (combatController) {
            StopCombat();
        } else {
            EndPackage687080(false);
        }
    }
}
