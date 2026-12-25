// Source exposure: mixed (community headers; the pinned image listing; names from the siblings momusdigital/fnv_decomp@2b07cb3e and fo4-private@1b765c70 through the merged headers).
// Code origin: the class and its members come from the merged header for 0x4a0030; the member function is original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/PackageDataDialogue.cpp:57
// TESDialoguePackageData: SIBLING(fo4-private@1b765c70, author-permission); from the included header
// TESDialoguePackageData_4a01d0: GUESS(low) STANDIN
// TESDialoguePackageData_4a01d0::Compare, PackageLocation::Compare_4a39f0: GUESS(low); Compare after the same slot of the merged TESEscortPackageData
// PackageLocation: STANDIN GUESS(low); partial view, only what this function reads
#pragma once

#include "TESDialoguePackageData_4a0030.h"

class PackageLocation
{
public:
    bool Compare_4a39f0(const PackageLocation* a_other) const;  // callee at 0x4a39f0, declared only
};

// The merged TESDialoguePackageData lacks the comparison.
class TESDialoguePackageData_4a01d0 : public TESDialoguePackageData
{
public:
    bool Compare(TESPackageData* a_other) const;  // compared: 0x4a01d0
};
