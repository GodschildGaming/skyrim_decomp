// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm, PackageList, aiPackages: declared in TESAIForm.h, labelled there
// Function4a2650, Node4a2650: GUESS(low); declared in unmapped/wrappers/FreeFunction_4a2650.h
// TESAIForm_1dee80, HasPackage, a_package: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#pragma once

#include "TESAIForm.h"
#include "../../unmapped/wrappers/FreeFunction_4a2650.h"

// The merged TESAIForm lacks this member.
class TESAIForm_1dee80 : public TESAIForm
{
public:
    bool HasPackage(const void* a_package) const;  // compared: 0x1dee80
};
