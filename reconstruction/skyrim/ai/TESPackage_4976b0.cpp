// Source exposure: mixed (the pinned image listing; RTTI, symbol file and community names through the included header).
// Code origin: stamped as a twin of 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp), on the classes of the merged TESPackage_4985a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4976b0 TESPackage_4976b0::GetDialogueNoHeadtracking
// CI hash: 0x4976b0 ?GetDialogueNoHeadtracking@TESPackage_4976b0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp).
#include "TESPackage_4976b0.h"

// Returns the no-head-tracking flag of a dialogue package's data, or false for other packages and when there is no data.
bool TESPackage_4976b0::GetDialogueNoHeadtracking() const
{
    bool result = false;
    const auto type = packData.type;
    if (type == kPackageDialogue || type == kPackageInGameDialogue) {
        const auto* dialogue = static_cast<const TESDialoguePackageData*>(data);
        if (dialogue) {
            result = dialogue->bNOHeadtracking;
        }
    }
    return result;
}
