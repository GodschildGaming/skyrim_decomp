// Source exposure: mixed (the pinned image listing; community declarations and the community traversal body; another repository unit).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h and FreeFunction_1517920.h; the traversal is adapted from FreeFunction_1517920.h and BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkeletonRootVisitor, useBsGeometry, Visitor, a_visitor, a_object: GUESS(low)
// NiGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_spSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: GUESS(low)
// Adapted bodies: TraverseScenegraphObjects follows the walk of FreeFunction_1517920.h, which follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1517920.h"

// The older shape class, up to its skin.
class NiGeometry : public NiAVObject
{
public:
    std::uint8_t    unk08[0x18];       // 110
    NiSkinInstance* m_spSkinInstance;  // 128
};
static_assert(offsetof(NiGeometry, m_spSkinInstance) == 0x128, "NiGeometry::m_spSkinInstance offset");

// The walk's visitor: makes each skinned shape its own skeleton root, and never ends the walk.
struct SkeletonRootVisitor
{
    // Points the skin of one object back at the object, if it is a skinned shape of the wanted class.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        NiSkinInstance* skin = nullptr;
        if (useBsGeometry) {
            BSGeometry* geometry = a_object->AsGeometry();
            if (geometry) {
                skin = geometry->skinInstance;
            }
        } else {
            NiGeometry* geometry = a_object->AsNiGeometry();
            if (geometry) {
                skin = geometry->m_spSkinInstance;
            }
        }
        if (skin) {
            skin->rootParent = a_object;
        }
        return BSVisitControl::kContinue;
    }

    bool useBsGeometry;  // 00
};

// Visits an object and everything below it until a visit asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor);

template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        result = a_visitor(a_object);
        NiNode* node = a_object->AsNode();
        if (node) {
            const std::uint32_t childCount = node->childrenSize;
            for (std::uint32_t i = 0; i < childCount && result != BSVisitControl::kStop; ++i) {
                result = TraverseScenegraphObjects(GetChildAt(node, i), a_visitor);
            }
        }
    }
    return result;
}

extern template BSVisitControl TraverseScenegraphObjects<SkeletonRootVisitor>(NiAVObject* a_object, SkeletonRootVisitor& a_visitor);  // compared: 0x1007a40
