// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm, PackageList, aiPackages: declared in TESAIForm.h, labelled there
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only pointers to it are passed
// TESAIForm_1deec0, RemovePackage, RemovePackageFromList_4a2b70, a_list, a_package: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#pragma once

#include "TESAIForm.h"

class TESPackage;

// Unlinks the node that holds a_package.
void RemovePackageFromList_4a2b70(PackageList* a_list, TESPackage* a_package);  // callee at 0x4a2b70, declared only

// The merged TESAIForm lacks this member.
class TESAIForm_1deec0 : public TESAIForm
{
public:
    void RemovePackage(TESPackage* a_package);  // compared: 0x1deec0
};
