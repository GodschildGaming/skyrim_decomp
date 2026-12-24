// Source exposure: mixed (sibling name; community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESObjectCELL.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2cb1c0, a_template: GUESS(low)
// SetLightingTemplate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSLightingTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:2130 (name only; the sibling writes through a byte offset)
#pragma once

#include "TESObjectCELL.h"

class BGSLightingTemplate;

// The merged TESObjectCELL lacks this setter.
class TESObjectCELL_2cb1c0 : public TESObjectCELL
{
public:
    void SetLightingTemplate(BGSLightingTemplate* a_template);
};
