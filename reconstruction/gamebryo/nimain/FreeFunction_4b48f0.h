// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the walk adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderPropertyAlphaView: STANDIN GUESS(low)
// ShaderPropertyAlphaView::SetMaterialAlpha, ShaderPropertyAlphaView::QMaterialAlpha: GUESS(low); the names are those of reconstruction/bsshader/BSShaderProperty.h
// Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, a_alpha: GUESS(low)
// SetMaterialAlphaVisitor, SetMaterialAlphaVisitor::alpha, object, visitor, geometry: GUESS(low)
// result, node, count, child, property, newAlpha: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_e_o2.cpp:1073 resembles TraverseScenegraphGeometries (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "FreeFunction_6b8be0.h"
#include "BSGeometry.h"

// The alpha slots of a shader property; the shared BSShaderProperty declares none of its virtuals yet.
struct ShaderPropertyAlphaView : public NiObjectNET
{
    virtual void  Unk_25();                          // 25
    virtual void  Unk_26();                          // 26
    virtual void  Unk_27();                          // 27
    virtual void  Unk_28();                          // 28
    virtual void  Unk_29();                          // 29
    virtual void  Unk_2A();                          // 2A
    virtual void  Unk_2B();                          // 2B
    virtual void  Unk_2C();                          // 2C
    virtual void  Unk_2D();                          // 2D
    virtual void  Unk_2E();                          // 2E
    virtual void  Unk_2F();                          // 2F
    virtual void  Unk_30();                          // 30
    virtual void  SetMaterialAlpha(float a_alpha);   // 31
    virtual float QMaterialAlpha();                  // 32
};

// Calls the visitor on every geometry under an object, depth first, until a visit asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor);

// Defines the walk.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        BSGeometry* geometry = object->AsGeometry();
        if (geometry) {
            result = visitor(geometry);
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->childrenSize;
                for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                    NiAVObject* child = node->children[i];
                    result = TraverseScenegraphGeometries(child, visitor);
                }
            }
        }
    }
    return result;
}

// Gives the material of every geometry visited the same alpha.
struct SetMaterialAlphaVisitor
{
    float alpha;

    // Sets the alpha where it differs, and keeps walking.
    BSVisitControl operator()(BSGeometry* geometry)
    {
        // The shared class is empty, so the slots are reached through the view above.
        ShaderPropertyAlphaView* property = reinterpret_cast<ShaderPropertyAlphaView*>(geometry->shaderProperty.pointer);
        if (property) {
            const float newAlpha = alpha;
            if (property->QMaterialAlpha() != newAlpha) {
                property->SetMaterialAlpha(newAlpha);
            }
        }
        return BSVisitControl::kContinue;
    }
};
