// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged NiAVObject_21e870.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphGeometries, after gamebryo/nimain/NiAVObject_21e870.h. NiNode::ChildAt only resembles the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
// BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiProperty, BSShaderProperty, BSShaderMaterial, BSEffectShaderMaterial, NiColorA, BSMultiIndexTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// material, a_material, baseColor, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::LinkMaterial, BSMultiIndexTriShape::RemoveAdditionalTriList: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// children, _data, _capacity, _freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, BSTriShape, NiPointer, AsNode, AsGeometry, AsTriShape, AsMultiIndexTriShape, properties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers, labelled there
// Global219e5e0: STANDIN GUESS(low); the object behind the global at 0x219e5e0, with only the function called on it
// UpdateFaceShapeVisitor, SetEffectAlphaVisitor, RemoveAdditionalTriListsVisitor, RelinkMaterialVisitor: STANDIN GUESS(low)
// g_global219e5e0, Function432840, kEffectProperty, GetSingleton, shouldUpdate, effectAlpha, a_shape, a_makeOwn, a_object, a_visitor, geometry, node, childCount, visitResult, shape, property, effectMaterial, arrayVtable, unk08, unk14, unk30, unk38, ChildAt, a_index: GUESS(low)
#pragma once

#include "declarations/NiAVObject.h"
#include "gamebryo/nimain/BSDynamicTriShape.h"

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;  // 00
    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint8_t  unk14[0x4];   // 14
};

class NiNode : public NiAVObject
{
public:
    // The child at an index, without a range check.
    NiAVObject* ChildAt(std::uint32_t a_index) const { return children._data[a_index].object; }

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    std::uint8_t unk38[0x10];  // 38
    NiColorA     baseColor;    // 48
};
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "BSEffectShaderMaterial::baseColor offset");

class NiProperty : public NiObjectNET
{
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

class BSShaderProperty : public NiProperty
{
public:
    void LinkMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    std::uint8_t      unk30[0x48];  // 30
    BSShaderMaterial* material;     // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    void RemoveAdditionalTriList();  // callee at 0x15752e0
};

struct Global219e5e0
{
    // The one object, read from the global.
    static Global219e5e0* GetSingleton();

    void Function432840(BSTriShape* a_shape);  // callee at 0x432840
};

extern Global219e5e0* g_global219e5e0;

// The one object, read from the global.
inline Global219e5e0* Global219e5e0::GetSingleton()
{
    return g_global219e5e0;
}

// The place of the shader property in the property list of a geometry.
constexpr std::uint32_t kEffectProperty = 1;

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// Calls the visitor on every geometry below an object, depth first, until a
// visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl visitResult = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            visitResult = a_visitor(geometry);
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                const std::uint32_t childCount = node->children._freeIdx;
                for (std::uint32_t i = 0; i < childCount && visitResult != BSVisitControl::kStop; ++i) {
                    visitResult = TraverseScenegraphGeometries(node->ChildAt(i), a_visitor);
                }
            }
        }
    }
    return visitResult;
}

// Hands each triangle shape to the object behind the global, when the flag is set.
struct UpdateFaceShapeVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        if (shouldUpdate) {
            Global219e5e0::GetSingleton()->Function432840(geometry->AsTriShape());
        }
        return BSVisitControl::kContinue;
    }

    bool shouldUpdate;  // 00
};

// Sets the base color alpha of the effect material of each geometry that has a shader property.
struct SetEffectAlphaVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        if (BSShaderProperty* property = static_cast<BSShaderProperty*>(geometry->properties[kEffectProperty].object)) {
            // The material class is a guess from the offset of the value it stores.
            // NOTE: original uses the material without a null or type check
            BSEffectShaderMaterial* effectMaterial = static_cast<BSEffectShaderMaterial*>(property->material);
            effectMaterial->baseColor.alpha = effectAlpha;
        }
        return BSVisitControl::kContinue;
    }

    float effectAlpha;  // 00
};

// Drops the additional triangle list of each multi-index shape.
struct RemoveAdditionalTriListsVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        if (BSMultiIndexTriShape* shape = geometry->AsMultiIndexTriShape()) {
            shape->RemoveAdditionalTriList();
        }
        return BSVisitControl::kContinue;
    }
};

// Links the current material of each shader property again, presumably to give it a copy of its own.
struct RelinkMaterialVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        if (BSShaderProperty* property = static_cast<BSShaderProperty*>(geometry->properties[kEffectProperty].object)) {
            property->LinkMaterial(property->material, true);
        }
        return BSVisitControl::kContinue;
    }
};
