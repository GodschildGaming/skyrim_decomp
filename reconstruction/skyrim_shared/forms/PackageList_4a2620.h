// Source exposure: mixed (community headers; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: adapted from the twin 0x4c8380 (unmapped/support/Owner4c8380_4c8380); names from the community header and the merged TESAIForm.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageList_4a2620, PackageList_4a2620::packages, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageList_4a2620::~PackageList_4a2620, PackageList_4a2620::Clear: GUESS(low); named as in skyrim_shared/forms/TESAIForm.h
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
#pragma once

#include "../../bscore/BSSimpleList_4a3040.h"

class TESPackage;

// PackageList of the community header. The merged views in PackageList_4a2ff0.h and TESAIForm.h hold plain pointers instead
// of the list, so nothing in them would free its nodes.
struct PackageList_4a2620
{
    ~PackageList_4a2620();  // compared: 0x4a2620
    void Clear();           // callee at 0x4a2c50, declared only

    BSSimpleList<TESPackage*> packages;  // 00
};
static_assert(sizeof(PackageList_4a2620) == 0x10, "PackageList size");
