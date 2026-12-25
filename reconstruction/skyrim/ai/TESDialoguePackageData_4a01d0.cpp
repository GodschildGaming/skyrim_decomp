// Source exposure: mixed (community headers; the pinned image listing; names from the siblings momusdigital/fnv_decomp@2b07cb3e and fo4-private@1b765c70 through the merged headers).
// Code origin: original reconstruction from the pinned image listing; the form of the body follows the merged unit for 0x4a0ac0, which is adapted from fo4-private@1b765c70 (not opened for this unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/PackageDataDialogue.cpp:57
// Sibling source: fo4-private@1b765c70 src/Shared/AI/PackageDataEscort.cpp:52
// Recipe: reconstruction/recipes/o2-fpfast.json
// Note: the target tests the two floats for equality without a branch for unordered values, which the pinned compiler does only under fast floating point.
// 0x4a01d0 TESDialoguePackageData_4a01d0::Compare
// CI hash: 0x4a01d0 ?Compare@TESDialoguePackageData_4a01d0@@QEBA_NPEAVTESPackageData@@@Z
// Adapted bodies: the cast and the location test of the compared body, from its twin 0x4a0ac0 (reconstruction/skyrim/ai/TESEscortPackageData.cpp)
#include "TESDialoguePackageData_4a01d0.h"

// Returns true when the other data is not dialogue data or any setting differs.
bool TESDialoguePackageData_4a01d0::Compare(TESPackageData* a_other) const
{
    const TESDialoguePackageData* other = dynamic_cast<TESDialoguePackageData*>(a_other);
    if (!other) {
        return true;
    }
    if (fFov != other->fFov || fDistanceStartTalking != other->fDistanceStartTalking) {
        return true;
    }
    if (bNOHeadtracking != other->bNOHeadtracking || ptopic != other->ptopic) {
        return true;
    }
    if (pTargetLocation) {
        if (pTargetLocation->Compare_4a39f0(other->pTargetLocation)) {
            return true;
        }
    } else if (other->pTargetLocation) {
        return true;
    }
    if (bDoNotControlTarget != other->bDoNotControlTarget) {
        return true;
    }
    if (bSayTo != other->bSayTo) {
        return true;
    }
    if (eTriggerType != other->eTriggerType) {
        return true;
    }
    return false;
}
