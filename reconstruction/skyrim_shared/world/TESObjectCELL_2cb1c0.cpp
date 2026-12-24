// Source exposure: mixed (sibling name; community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESObjectCELL.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cb1c0 TESObjectCELL_2cb1c0::SetLightingTemplate
// CI hash: 0x2cb1c0 ?SetLightingTemplate@TESObjectCELL_2cb1c0@@QEAAXPEAVBGSLightingTemplate@@@Z
#include "TESObjectCELL_2cb1c0.h"

// Sets the lighting template of the cell.
void TESObjectCELL_2cb1c0::SetLightingTemplate(BGSLightingTemplate* a_template)
{
    lightingTemplate = a_template;
}
