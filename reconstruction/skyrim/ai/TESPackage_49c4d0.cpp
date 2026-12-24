// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49c4d0 TESPackage::IsInterruptPackage
// Adapted bodies: none
#include "TESPackage_49c4d0.h"

// Returns true when the package procedure type is one of the types from kActivate through kCannibal other than
// kGetUpFromChairBed and kSearchForAttacker; returns false for every other type.
bool TESPackage::IsInterruptPackage() const
{
    bool interrupt = false;
    switch (packData.packType) {
    case kActivate:
    case kAlarm:
    case kFlee:
    case kTrespass:
    case kSpectator:
    case kReactToDead:
    case kDoNothing:
    case kInGameDialogue:
    case kSurface:
    case kAvoidPlayer:
    case kReactToDestroyedObject:
    case kReactToGrenadeOrMine:
    case kStealWarning:
    case kPickPocketWarning:
    case kMovementBlocked:
    case kVampireFeed:
    case kCannibal:
        interrupt = true;
        break;
    default:
        break;
    }
    return interrupt;
}
