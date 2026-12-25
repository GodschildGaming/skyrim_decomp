// Source exposure: mixed (community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit unmapped/support/FreeFunction_1517920, which follows a community header.
// BSVisitControl, BSGeometry, BSShaderProperty, GetChildAt: from the merged headers FreeFunction_1517920.h and FreeFunction_1515780.h, labelled there; NiAVObject, NiNode, NiRTTI: from the merged gamebryo/nimain headers, labelled there
// BSEffectShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the material and the run-time type
// BSEffectShaderProperty::material, BSEffectShaderMaterial, BSEffectShaderMaterial::baseColor, BSEffectShaderMaterial::unk30, BSEffectShaderMaterial::unk34, falloffStartAngle, falloffStopAngle, falloffStartOpacity, falloffStopOpacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderProperty::LinkMaterial: CRASHLOGGER_PDB(59818@2026.10.24); a BSShaderProperty function, declared here because the merged BSShaderProperty stand-in does not have it
// AsEffectShaderProperty, GetWritableEffectMaterial, SetEffectBaseColor, SetEffectBaseAlpha, a_object, a_geometry, a_property, a_color, a_alpha, a_newMaterial, a_ownCopy, BSEffectShaderProperty::rtti, BSEffectShaderProperty::unk40, BSEffectShaderMaterial::unk00: GUESS(low)
#pragma once

#include "FreeFunction_1517920.h"

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class BSEffectShaderMaterial
{
public:
    std::uint8_t  unk00[0x30];          // 00
    std::uint32_t unk30;                // 30
    std::uint32_t unk34;                // 34
    float         falloffStartAngle;    // 38
    float         falloffStopAngle;     // 3C
    float         falloffStartOpacity;  // 40
    float         falloffStopOpacity;   // 44
    NiColorA      baseColor;            // 48
};
static_assert(offsetof(BSEffectShaderMaterial, unk30) == 0x30, "BSEffectShaderMaterial::unk30 offset");
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "BSEffectShaderMaterial::baseColor offset");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    void LinkMaterial(BSEffectShaderMaterial* a_newMaterial, bool a_ownCopy);  // callee at 0x14e8000, declared only

    static const NiRTTI rtti;  // 0x33d4dc0

    std::uint8_t            unk40[0x38];  // 40
    BSEffectShaderMaterial* material;     // 78
};
static_assert(offsetof(BSEffectShaderProperty, material) == 0x78, "BSEffectShaderProperty::material offset");

// Return the geometry's shader property when it is exactly an effect shader property, otherwise null.
inline BSEffectShaderProperty* AsEffectShaderProperty(const BSGeometry* a_geometry)
{
    if (a_geometry->shaderProperty && a_geometry->shaderProperty->GetRTTI() == &BSEffectShaderProperty::rtti) {
        return static_cast<BSEffectShaderProperty*>(a_geometry->shaderProperty);
    }
    return nullptr;
}

// Return the property's material, first linking the property to it again as its own copy when the field at 0x30 is zero
// (a guess: a zero there marks a material that other properties share).
inline BSEffectShaderMaterial* GetWritableEffectMaterial(BSEffectShaderProperty* a_property)
{
    if (a_property->material->unk30 == 0) {
        a_property->LinkMaterial(a_property->material, true);
    }
    return a_property->material;
}

BSVisitControl SetEffectBaseColor(NiAVObject* a_object, const NiColorA*& a_color);  // compared: 0x152aa80
BSVisitControl SetEffectBaseAlpha(NiAVObject* a_object, const float& a_alpha);     // compared: 0x152ab80
