// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x2bc2d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2b9710.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bbfc0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the partial view of TESObjectCELL with one more setter
// SetDirectionalColor, a_color: GUESS(low)
#pragma once

#include "TESObjectCELL_2bbed0.h"

// The merged TESObjectCELL_2b9710.h has no such setter and keeps the members it needs private.
class TESObjectCELL_2bbfc0 : public TESObjectCELL_2bbed0
{
public:
    void SetDirectionalColor(PackedColor a_color);  // compared: 0x2bbfc0
};
