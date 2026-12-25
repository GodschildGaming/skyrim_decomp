// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: FreeFunction_1517920.h (GPL-3.0-or-later, states its licence) is only included; nothing in this file is adapted from it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_3_o2.cpp:1132
// 0x1517ce0 FindAlphaThreshold1517ce0
// CI hash: 0x1517ce0 ?FindAlphaThreshold1517ce0@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUReadAlphaThreshold1517ce0@@@Z
// Adapted bodies: FindAlphaThreshold1517ce0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1517ce0.h"

// Visits the shapes below the object until one of them gives a threshold.
BSVisitControl FindAlphaThreshold1517ce0(NiAVObject* a_object, ReadAlphaThreshold1517ce0& a_visit)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object)
    {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry)
        {
            result = a_visit(geometry);
        }
        else
        {
            NiNode* node = a_object->AsNode();
            if (node)
            {
                const std::uint32_t count = node->childrenSize;
                for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i)
                {
                    result = FindAlphaThreshold1517ce0(GetChildAt(node, i), a_visit);
                }
            }
        }
    }
    return result;
}
