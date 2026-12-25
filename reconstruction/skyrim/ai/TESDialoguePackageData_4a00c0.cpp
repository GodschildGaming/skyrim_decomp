// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; a sibling resemblance noted through the merged twin TESAmbushPackageData_49e950; member names from fnv_decomp through TESDialoguePackageData_4a0030.h).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49e950; the other members are copied as the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 resembles the location part (not opened while drafting; the line comes from the merged unit TESAmbushPackageData_49e950; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a00c0 TESDialoguePackageData::Copy
// CI hash: 0x4a00c0 ?Copy@TESDialoguePackageData@@UEAAXPEAVTESPackageData@@PEAVTESForm@@@Z
// Adapted bodies: the location part of the compared body, from its twin 0x49e950 (reconstruction/skyrim/ai/TESAmbushPackageData_49e950.cpp)
#include "TESDialoguePackageData_4a00c0.h"

// Takes over the values of other dialogue data and replaces the target location with a copy of the other one.
void TESDialoguePackageData::Copy(TESPackageData* otherData, TESForm* copyForm)
{
    TESDialoguePackageData* other = dynamic_cast<TESDialoguePackageData*>(otherData);
    if (other) {
        fFov = other->fFov;
        fDistanceStartTalking = other->fDistanceStartTalking;
        bNOHeadtracking = other->bNOHeadtracking;
        if (pTargetLocation) {
            delete pTargetLocation;
            pTargetLocation = nullptr;
        }
        if (other->pTargetLocation) {
            pTargetLocation = new Payload49e950();
            pTargetLocation->Function4a37a0(other->pTargetLocation, false);
        }
        ptopic = other->ptopic;
        bDoNotControlTarget = other->bDoNotControlTarget;
        bSayTo = other->bSayTo;
        eTriggerType = other->eTriggerType;
    }
}
