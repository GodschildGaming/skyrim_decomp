// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map; sibling source).
// Code origin: adapted from twins, 0x2bbfe0 and 0x2bc050; offsets, flags and callees follow each compared listing.
// Adapted bodies: all four getters, from their twins 0x2bbfe0 (unmapped/support/Obj2bbfe0) and 0x2bc050 (unmapped/support/Obj2bc050), which follow the sibling source cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:7093
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bbe00 TESObjectCELL_2bbe00::GetDataAmbient
// 0x2bbef0 TESObjectCELL_2bbe00::GetDataDirectional
// 0x2bc130 TESObjectCELL_2bbe00::GetDataFogNear
// 0x2bc170 TESObjectCELL_2bbe00::GetDataFogFar
// CI hash: 0x2bbe00 ?GetDataAmbient@TESObjectCELL_2bbe00@@QEBAIXZ
// CI hash: 0x2bbef0 ?GetDataDirectional@TESObjectCELL_2bbe00@@QEBAIXZ
// CI hash: 0x2bc130 ?GetDataFogNear@TESObjectCELL_2bbe00@@QEBAIXZ
// CI hash: 0x2bc170 ?GetDataFogFar@TESObjectCELL_2bbe00@@QEBAIXZ
#include "TESObjectCELL_2bbe00.h"

// Returns the ambient colour of an interior cell, from its lighting template when the cell inherits it; 0 without interior data.
PackedColor TESObjectCELL_2bbe00::GetDataAmbient() const
{
    if ((cellFlags & kIsInteriorCell) == 0 || !interiorData) {
        return 0;
    }
    if ((interiorData->lightingTemplateInheritanceFlags & INTERIOR_DATA_2bbe00::kAmbientColor) != 0 && lightingTemplate) {
        return lightingTemplate->GetAmbientColor();
    }
    return interiorData->ambient;
}

// Returns the directional light colour of an interior cell, from its lighting template when the cell inherits it; 0 without interior data.
PackedColor TESObjectCELL_2bbe00::GetDataDirectional() const
{
    if ((cellFlags & kIsInteriorCell) == 0 || !interiorData) {
        return 0;
    }
    if ((interiorData->lightingTemplateInheritanceFlags & INTERIOR_DATA_2bbe00::kDirectionalColor) != 0 && lightingTemplate) {
        return lightingTemplate->GetDirectionalColor();
    }
    return interiorData->directional;
}

// Returns the near fog colour of an interior cell, from its lighting template when the cell inherits it; 0 without interior data.
PackedColor TESObjectCELL_2bbe00::GetDataFogNear() const
{
    if ((cellFlags & kIsInteriorCell) == 0 || !interiorData) {
        return 0;
    }
    if ((interiorData->lightingTemplateInheritanceFlags & INTERIOR_DATA_2bbe00::kFogColor) != 0 && lightingTemplate) {
        return lightingTemplate->GetNearFogColor();
    }
    return interiorData->fogColorNear;
}

// Returns the far fog colour of an interior cell, from its lighting template when the cell inherits it; 0 without interior data.
PackedColor TESObjectCELL_2bbe00::GetDataFogFar() const
{
    if ((cellFlags & kIsInteriorCell) == 0 || !interiorData) {
        return 0;
    }
    if ((interiorData->lightingTemplateInheritanceFlags & INTERIOR_DATA_2bbe00::kFogColor) != 0 && lightingTemplate) {
        return lightingTemplate->GetFarFogColor();
    }
    return interiorData->fogColorFar;
}
