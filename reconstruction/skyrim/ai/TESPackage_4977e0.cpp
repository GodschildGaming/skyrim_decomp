// Source exposure: mixed (the pinned image listing; RTTI, symbol file and community names through the included header).
// Code origin: stamped as a twin of 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp), on the classes of the merged TESPackage_498750.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4977e0 TESPackage_4977e0::GetDialogueSayTo
// CI hash: 0x4977e0 ?GetDialogueSayTo@TESPackage_4977e0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp).
#include "TESPackage_4977e0.h"

// Returns the say-to flag of a dialogue package's data, or false for other packages and when there is no data.
bool TESPackage_4977e0::GetDialogueSayTo() const
{
    bool result = false;
    const auto type = packData.type;
    if (type == kPackageDialogue || type == kPackageInGameDialogue) {
        const auto* dialogue = static_cast<const TESDialoguePackageData*>(data);
        if (dialogue) {
            result = dialogue->bSayTo;
        }
    }
    return result;
}
