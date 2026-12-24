// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm, PackageList, aiPackages: declared in TESAIForm.h, labelled there
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only pointers to it are passed
// TESAIForm_1deeb0, PlacePackage, PlacePackageInList_4a2920, a_list, a_package, a_other, a_after: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#pragma once

#include "TESAIForm.h"

class TESPackage;

// Takes a_package out of the list and puts it back beside a_other.
void PlacePackageInList_4a2920(PackageList* a_list, TESPackage* a_package, TESPackage* a_other, bool a_after);  // callee at 0x4a2920, declared only

// The merged TESAIForm lacks this member.
class TESAIForm_1deeb0 : public TESAIForm
{
public:
    void PlacePackage(TESPackage* a_package, TESPackage* a_other, bool a_after);  // compared: 0x1deeb0
};
