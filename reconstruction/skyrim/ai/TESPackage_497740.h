// Source exposure: mixed (the pinned image listing; sibling symbol file names labelled below; RTTI, symbol file and community names through the included header).
// Code origin: stamped as a twin of 0x497710 (reconstruction/skyrim/ai/TESPackage_4972b0.cpp), on the classes of the merged TESPackage_4985a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// TESPackage_497740: STANDIN GUESS(low); TESPackage is a guess from the matching getter at 0x497710
// GetDialogueUnk22: GUESS(low)
// TESDialoguePackageData_497740: STANDIN GUESS(low); a partial view of TESDialoguePackageData
// fFov, ptopic, pTargetLocation, bNOHeadtracking, bDoNotControlTarget: SYMBOLS(fo4-pdb); as in the merged TESDialoguePackageData_49fff0.h
// unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESPackage_4985a0.h"

class TESTopic;
class PackageLocation;

// TESDialoguePackageData; the merged declarations with its base class do not type the byte at 0x22 on its own.
class TESDialoguePackageData_497740 : public TESPackageData
{
public:
    float            fFov;                 // 08
    TESTopic*        ptopic;               // 10
    PackageLocation* pTargetLocation;      // 18
    bool             bNOHeadtracking;      // 20
    bool             bDoNotControlTarget;  // 21
    std::uint8_t     unk22;                // 22
};
static_assert(offsetof(TESDialoguePackageData_497740, unk22) == 0x22, "unk22 offset");

// The merged TESPackage with the getter that its header lacks; not a class of its own in the program.
class TESPackage_497740 : public TESPackage
{
public:
    std::uint8_t GetDialogueUnk22() const;  // compared: 0x497740
};
