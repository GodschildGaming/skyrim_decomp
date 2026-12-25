// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:570
// BSVisit, BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries, DoClearMorphingData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject, NiNode, BSGeometry, RemoveExtraData: declared in gamebryo/nimain/NiAVObject_f23b90.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSFixedString.h
// g_morphDataName31e76a8, g_morphDataName31e7650, a_geometry, a_object, a_visitor: GUESS(low) STANDIN
// Adapted bodies: operator(), TraverseScenegraphGeometries are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_3_o2.cpp:437
#pragma once
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiAVObject_f23b90.h"

// The names of the extra data of a morphed face.
extern BSFixedString g_morphDataName31e76a8;  // data at 0x31e76a8
extern BSFixedString g_morphDataName31e7650;  // data at 0x31e7650

namespace BSVisit
{
// What a visitor asks the walk to do next.
enum BSVisitControl
{
    kContinue = 0,
    kStop = 1
};
}

// Removes the morphing data from every geometry it is given.
class DoClearMorphingData
{
public:
    BSVisit::BSVisitControl operator()(BSGeometry* a_geometry)
    {
        a_geometry->RemoveExtraData(g_morphDataName31e76a8);
        a_geometry->RemoveExtraData(g_morphDataName31e7650);
        return BSVisit::kContinue;
    }
};

namespace BSVisit
{
// Walks a scene graph depth first and hands every geometry to the visitor until the visitor asks to stop.
template <class T>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, T& a_visitor)
{
    BSVisitControl result = kContinue;
    if (a_object)
    {
        BSGeometry* geometry = a_object->IsGeometry();
        if (geometry)
        {
            result = a_visitor(geometry);
        }
        else
        {
            NiNode* node = a_object->IsNode();
            if (node)
            {
                const std::uint32_t count = node->m_kChildren.GetSize();
                for (std::uint32_t i = 0; i < count && result != kStop; ++i)
                {
                    result = TraverseScenegraphGeometries(node->m_kChildren.GetAt(i), a_visitor);
                }
            }
        }
    }
    return result;
}
}
