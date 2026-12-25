// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk, NiTArray and NiNode follow the open PR #4040 at bffd1f56c0 (gamebryo/nimain/NiAVObject_43d930.h; same contributor, MIT), itself after the merged NiAVObject_21e870.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphGeometries, after gamebryo/nimain/NiAVObject_21e870.h and PR #4040 gamebryo/nimain/NiAVObject_43d930.h; HasAnyFlag, after gamebryo/nimain/NiAVObject_1519b70.h. NiNode::ChildAt only resembles the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
// BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiNode, NiRTTI, NiColor, NiColorA, NiProperty, BSShaderMaterial, BSLightingShaderMaterialBase, BSLightingShaderMaterialFacegenTint, BSLightingShaderMaterialHairTint, BSShaderProperty, BSLightingShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// children, _data, _capacity, _freeIdx, name, baseRTTI, red, green, blue, alpha, material, flags, tintColor, unk80, emissiveColor, projectedUVParams, projectedUVColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature, a_other, Feature, kFaceGenRGBTint, kHairTint, EShaderPropertyFlag, kExternalEmittance, NiRTTI_BSLightingShaderProperty, NiRTTI_BSGrassShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, BSTriShape, NiPointer, AsNode, AsGeometry, AsTriShape, GetRTTI, properties, vertexCount, triangleCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers, labelled there
// UpdateModelSkin, UpdateModelHair: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the names of the walks at 0x43da10 and 0x43db20, used here for their visitors
// UpdateEmissiveColorVisitor, CountShapesVisitor, UpdateProjectedColorVisitor, UpdateProjectedParamsVisitor, ShapeTotals: STANDIN GUESS(low); the merged caller in unmapped/support/Obj14ebfa0.h declares the walk at 0x14ecf30 as Callee14ecf30 on unidentified types
// kEffectProperty, ShaderPropertyOf, IsLightingProperty, IsLightingOrGrassProperty, HasAnyFlag, ChildAt, a_index, a_mask, a_object, a_visitor, a_property, geometry, node, childCount, visitResult, property, lighting, tintMaterial, shape, newColor, newParams, totals, vertexTotal, triangleTotal, shapeTotal, arrayVtable, unk00, unk08, unk14, unk30, unk38, unk40, unk88, unkF8: GUESS(low)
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

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The type records of the lighting shader property and of the grass shader property that derives from it.
extern const NiRTTI NiRTTI_BSLightingShaderProperty;
extern const NiRTTI NiRTTI_BSGrassShaderProperty;

class NiColor
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

class NiColorA
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class BSShaderMaterial
{
public:
    enum class Feature
    {
        kFaceGenRGBTint = 5,
        kHairTint = 6
    };

    virtual ~BSShaderMaterial();                            // 00
    virtual BSShaderMaterial* Create();                     // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);    // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);       // 03
    virtual std::uint32_t ComputeCRC32();                   // 04
    virtual BSShaderMaterial* GetDefault();                 // 05
    virtual Feature GetFeature() const;                     // 06

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    std::uint8_t unk38[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialFacegenTint : public BSLightingShaderMaterialBase
{
public:
    NiColor tintColor;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, tintColor) == 0xA0, "BSLightingShaderMaterialFacegenTint::tintColor offset");

class BSLightingShaderMaterialHairTint : public BSLightingShaderMaterialBase
{
public:
    NiColor tintColor;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialHairTint, tintColor) == 0xA0, "BSLightingShaderMaterialHairTint::tintColor offset");

class NiProperty : public NiObjectNET
{
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

enum class EShaderPropertyFlag : std::uint64_t
{
    kExternalEmittance = 1ull << 29
};

class BSShaderProperty : public NiProperty
{
public:
    // Whether any flag of a mask is set.
    bool HasAnyFlag(EShaderPropertyFlag a_mask) const { return (flags & static_cast<std::uint64_t>(a_mask)) > 0; }

    std::uint8_t      unk30[0x8];   // 30
    std::uint64_t     flags;        // 38
    std::uint8_t      unk40[0x38];  // 40
    BSShaderMaterial* material;     // 78
    std::uint64_t     unk80;        // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    std::uint8_t unk88[0x68];        // 88
    NiColor*     emissiveColor;      // F0
    std::uint8_t unkF8[0x14];        // F8
    NiColorA     projectedUVParams;  // 10C
    NiColorA     projectedUVColor;   // 11C
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty::emissiveColor offset");
static_assert(offsetof(BSLightingShaderProperty, projectedUVParams) == 0x10C, "BSLightingShaderProperty::projectedUVParams offset");
static_assert(offsetof(BSLightingShaderProperty, projectedUVColor) == 0x11C, "BSLightingShaderProperty::projectedUVColor offset");

// The place of the shader property in the property list of a geometry.
constexpr std::uint32_t kEffectProperty = 1;

// The shader property of a geometry, or null when it has none.
inline BSShaderProperty* ShaderPropertyOf(BSGeometry* geometry)
{
    return static_cast<BSShaderProperty*>(geometry->properties[kEffectProperty].object);
}

// Whether a property is exactly a lighting shader property.
inline bool IsLightingProperty(const BSShaderProperty* a_property)
{
    return a_property->GetRTTI() == &NiRTTI_BSLightingShaderProperty;
}

// Whether a property is exactly a lighting shader property or a grass shader property.
inline bool IsLightingOrGrassProperty(const BSShaderProperty* a_property)
{
    return a_property->GetRTTI() == &NiRTTI_BSLightingShaderProperty || a_property->GetRTTI() == &NiRTTI_BSGrassShaderProperty;
}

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

// Sets the tint color of each face tint material.
struct UpdateModelSkin
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(geometry);
        if (property && IsLightingProperty(property)) {
            BSShaderMaterial* material = property->material;
            if (material && material->GetFeature() == BSShaderMaterial::Feature::kFaceGenRGBTint) {
                BSLightingShaderMaterialFacegenTint* tintMaterial = static_cast<BSLightingShaderMaterialFacegenTint*>(material);
                tintMaterial->tintColor = *newColor;
            }
        }
        return BSVisitControl::kContinue;
    }

    const NiColor* newColor;  // 00
};

// Sets the tint color of each hair tint material.
struct UpdateModelHair
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(geometry);
        if (property && IsLightingProperty(property)) {
            BSShaderMaterial* material = property->material;
            if (material && material->GetFeature() == BSShaderMaterial::Feature::kHairTint) {
                BSLightingShaderMaterialHairTint* tintMaterial = static_cast<BSLightingShaderMaterialHairTint*>(material);
                tintMaterial->tintColor = *newColor;
            }
        }
        return BSVisitControl::kContinue;
    }

    const NiColor* newColor;  // 00
};

// Sets the emissive color of each lighting shader property that takes its emittance from outside.
struct UpdateEmissiveColorVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(geometry);
        if (property && property->HasAnyFlag(EShaderPropertyFlag::kExternalEmittance) && IsLightingProperty(property)) {
            // NOTE: original writes through the color pointer without a null check
            *static_cast<BSLightingShaderProperty*>(property)->emissiveColor = *newColor;
        }
        return BSVisitControl::kContinue;
    }

    const NiColor* newColor;  // 00
};

// Running totals of the triangle shapes in a scene graph; what precedes them is not read here.
struct ShapeTotals
{
    std::uint8_t  unk00[0x110];   // 000
    std::uint64_t vertexTotal;    // 110
    std::uint64_t triangleTotal;  // 118
    std::uint32_t shapeTotal;     // 120
};
static_assert(offsetof(ShapeTotals, vertexTotal) == 0x110, "ShapeTotals::vertexTotal offset");
static_assert(offsetof(ShapeTotals, triangleTotal) == 0x118, "ShapeTotals::triangleTotal offset");
static_assert(offsetof(ShapeTotals, shapeTotal) == 0x120, "ShapeTotals::shapeTotal offset");

// Adds up the vertices, the triangles and the number of the triangle shapes.
struct CountShapesVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        if (BSTriShape* shape = geometry->AsTriShape()) {
            totals->vertexTotal += shape->vertexCount;
            totals->triangleTotal += shape->triangleCount;
            ++totals->shapeTotal;
        }
        return BSVisitControl::kContinue;
    }

    ShapeTotals* totals;  // 00
};

// Sets the projected texture color of each lighting or grass shader property.
struct UpdateProjectedColorVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(geometry);
        if (property && IsLightingOrGrassProperty(property)) {
            static_cast<BSLightingShaderProperty*>(property)->projectedUVColor = *newColor;
        }
        return BSVisitControl::kContinue;
    }

    const NiColorA* newColor;  // 00
};

// Sets the projected texture parameters of each lighting or grass shader property.
struct UpdateProjectedParamsVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(geometry);
        if (property && IsLightingOrGrassProperty(property)) {
            static_cast<BSLightingShaderProperty*>(property)->projectedUVParams = *newParams;
        }
        return BSVisitControl::kContinue;
    }

    const NiColorA* newParams;  // 00
};
