// Source exposure: mixed (the pinned image listing; sibling symbol file names labelled below; RTTI, symbol file and community names through the included header).
// Code origin: stamped as a twin of 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp), on the classes of the merged TESPackage_4985a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x497740 TESPackage_497740::GetDialogueUnk22
// CI hash: 0x497740 ?GetDialogueUnk22@TESPackage_497740@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp).
#include "TESPackage_497740.h"

// Returns the byte at 0x22 of a dialogue package's data, or 0 for other packages and when there is no data.
std::uint8_t TESPackage_497740::GetDialogueUnk22() const
{
    std::uint8_t result = 0;
    const auto type = packData.type;
    if (type == kPackageDialogue || type == kPackageInGameDialogue) {
        const auto* dialogue = static_cast<const TESDialoguePackageData_497740*>(data);
        if (dialogue) {
            result = dialogue->unk22;
        }
    }
    return result;
}
