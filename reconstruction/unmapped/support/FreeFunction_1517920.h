// Source exposure: mixed (community declarations; another repository unit; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; types follow community headers; the traversal is adapted from BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG.
// NiSkinInstance, NiAlphaProperty, BSShaderProperty, BSLightingShaderProperty, BSGrassShaderProperty, BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue, kStop, SetFlags, EShaderPropertyFlag8, kProjectedUV, alphaFlags, alphaThreshold, flags, rootParent, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alphaProperty, shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Visitor, a_visitor, a_geometry, AlphaThresholdRequest, matches, threshold, rtti, unk00, unk10, unk110: GUESS(low)
// Adapted bodies: TraverseScenegraphGeometries follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:723 resembles TraverseScenegraphGeometries (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "FreeFunction_1515780.h"

// Whether a scene graph visit carries on or ends.
enum class BSVisitControl
{
    kContinue = 0,
    kStop = 1
};

class NiAlphaProperty : public NiObject
{
public:
    std::uint8_t  unk10[0x20];     // 10
    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};

enum class EShaderPropertyFlag8 : std::uint32_t
{
    kProjectedUV = 23
};

class BSShaderProperty : public NiObject
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    std::uint8_t  unk10[0x28];  // 10
    std::uint64_t flags;        // 38
};

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;
};

class BSGrassShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;
};

// How a skinned shape is bound to its skeleton.
class NiSkinInstance
{
public:
    std::uint8_t unk00[0x20];  // 00
    NiAVObject*  rootParent;   // 20
};
static_assert(offsetof(NiSkinInstance, rootParent) == 0x20, "NiSkinInstance::rootParent offset");

// The engine's current shape class, up to its skin.
class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x10];    // 110
    NiAlphaProperty*  alphaProperty;   // 120
    BSShaderProperty* shaderProperty;  // 128
    NiSkinInstance*   skinInstance;    // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");

// The walk's visitor: sets a threshold on every shape that has an alpha property and that a predicate accepts, and never ends
// the walk.
struct AlphaThresholdRequest
{
    // Sets the threshold on one shape if it has an alpha property and the predicate accepts it.
    BSVisitControl operator()(BSGeometry* a_geometry) const
    {
        NiAlphaProperty* alpha = a_geometry->alphaProperty;
        if (alpha && matches(a_geometry)) {
            alpha->alphaThreshold = threshold;
        }
        return BSVisitControl::kContinue;
    }

    bool (*matches)(BSGeometry* a_geometry);  // 00
    std::uint8_t threshold;                   // 08
};

// Visits every shape at or below an object until a visit asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, Visitor& a_visitor);

template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry && a_visitor(geometry) == BSVisitControl::kStop) {
            return BSVisitControl::kStop;
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = TraverseScenegraphGeometries(GetChildAt(node, i), a_visitor);
            }
        }
    }
    return result;
}

extern template BSVisitControl TraverseScenegraphGeometries<AlphaThresholdRequest>(NiAVObject* a_object, AlphaThresholdRequest& a_visitor);  // compared: 0x1517920
