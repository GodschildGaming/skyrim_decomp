// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, through the included shared header; other repository units; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit gamebryo/nimain/NiAVObject_1061340, the type test the merged unit gamebryo/nimain/NiAVObject_21cc90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, NiRTTI, NiObject, AsNode, AsGeometry, GetRTTI, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged header NiAVObject.h
// BSVisitControl, BSVisitControl::kContinue, BSVisitControl::kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, BSShaderProperty, BSLightingShaderProperty, BSGrassShaderProperty, BSEffectShaderProperty, BSShaderMaterial, BSEffectShaderMaterial, NiColor, NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiColor::red, NiColor::green, NiColor::blue, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha, BSEffectShaderMaterial::baseColor, BSShaderProperty::material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::LinkMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderProperty::unk130: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a 32-bit word there, of which the function writes the lower half
// BSVisitControl::kSkipChildren: GUESS(low); the name the merged unit NiAVObject_1061340.h gives this value; used by FreeFunction_226790
// NiNode::childrenSize: GUESS(low); the name the included merged header gives the child count
// BSGeometry::shaderSlot, BSLightingShaderProperty::rtti, BSGrassShaderProperty::rtti, BSEffectShaderProperty::rtti: GUESS(low)
// ColorRequest226630, ColorRequest226630::colorIndex, ColorRequest226630::color: STANDIN GUESS(low); the merged callers at 0x223c20 and 0x223c60 fill the number from a search of a global list of colors
// Function226630, IsExactShaderType, LightingShaderOf, EffectShaderOf, ChildAt, BSEffectShaderProperty::EffectMaterial, a_object, a_geometry, a_type, a_property, a_request, a_node, a_index, a_linked, a_ownCopy, geometry, lighting, effect, visit, node, childCount, i: GUESS(low)
// BSGeometry::unk110, BSShaderProperty::unk10, BSLightingShaderProperty::unk080, BSShaderMaterial::unk00, BSEffectShaderMaterial::unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

// What a scene graph walk does after one object.
enum class BSVisitControl
{
    kContinue = 0,
    kStop = 1,
    kSkipChildren = 2
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class BSShaderMaterial
{
public:
    std::uint8_t unk00[0x38];  // 00
};

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    std::uint8_t unk38[0x10];  // 38
    NiColorA     baseColor;    // 48
};
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "BSEffectShaderMaterial::baseColor offset");

class BSShaderProperty : public NiObject
{
public:
    void LinkMaterial(BSShaderMaterial* a_linked, bool a_ownCopy);  // callee at 0x14e8000, declared only

    std::uint8_t      unk10[0x68];  // 10
    BSShaderMaterial* material;     // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x33d49d8

    std::uint8_t  unk080[0xB0];  // 080
    std::uint16_t unk130;        // 130
};
static_assert(offsetof(BSLightingShaderProperty, unk130) == 0x130, "BSLightingShaderProperty::unk130 offset");

class BSGrassShaderProperty : public BSLightingShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x33d4a10
};

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x33d4dc0

    // Returns the material as the effect material it is for this property class.
    BSEffectShaderMaterial* EffectMaterial() const { return static_cast<BSEffectShaderMaterial*>(material); }
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x18];  // 110
    BSShaderProperty* shaderSlot;    // 128
};
static_assert(offsetof(BSGeometry, shaderSlot) == 0x128, "BSGeometry::shaderSlot offset");

// A color and its place in a global color list, as the merged callers fill them in.
struct ColorRequest226630
{
    std::uint32_t colorIndex;  // 00
    NiColor       color;       // 04
};
static_assert(sizeof(ColorRequest226630) == 0x10, "ColorRequest226630 size");

// Whether the property's run-time type is exactly the given record.
inline bool IsExactShaderType(const NiRTTI* a_type, const BSShaderProperty* a_property)
{
    if (!a_property) {
        return false;
    }
    return a_property->GetRTTI() == a_type;
}

// Returns the shader property of a geometry when it is exactly a lighting or a grass shader property, otherwise null.
inline BSLightingShaderProperty* LightingShaderOf(const BSGeometry* a_geometry)
{
    return IsExactShaderType(&BSLightingShaderProperty::rtti, a_geometry->shaderSlot) ||
                   IsExactShaderType(&BSGrassShaderProperty::rtti, a_geometry->shaderSlot) ?
               static_cast<BSLightingShaderProperty*>(a_geometry->shaderSlot) :
               nullptr;
}

// Returns the shader property of a geometry when it is exactly an effect shader property, otherwise null.
inline BSEffectShaderProperty* EffectShaderOf(const BSGeometry* a_geometry)
{
    return IsExactShaderType(&BSEffectShaderProperty::rtti, a_geometry->shaderSlot) ?
               static_cast<BSEffectShaderProperty*>(a_geometry->shaderSlot) :
               nullptr;
}

// Returns the child in a slot of the node.
inline NiAVObject* ChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    return a_node->children[a_index];
}

BSVisitControl Function226630(NiAVObject* a_object, const ColorRequest226630& a_request);  // compared: 0x226630
