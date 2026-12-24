// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm, PackageList, aiPackages: declared in TESAIForm.h, labelled there
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only pointers to it are passed
// TESAIForm_1deea0, MovePackage, MovePackageInList_4a2720, a_list, a_package, a_later: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#pragma once

#include "TESAIForm.h"

class TESPackage;

// Swaps a_package with the entry after it or before it; false when it is not in the list or cannot move.
bool MovePackageInList_4a2720(PackageList* a_list, TESPackage* a_package, bool a_later);  // callee at 0x4a2720, declared only

// The merged TESAIForm lacks this member.
class TESAIForm_1deea0 : public TESAIForm
{
public:
    bool MovePackage(TESPackage* a_package, bool a_later);  // compared: 0x1deea0
};
