// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: FreeFunction_1517920.h (GPL-3.0-or-later, states its licence) is only included; nothing in this file is adapted from it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_d_o2.cpp:202
// 0x1519a90 FindLightingProperty1519a90
// CI hash: 0x1519a90 ?FindLightingProperty1519a90@@YAPEAVBSShaderProperty@@PEAVNiNode@@@Z
// Adapted bodies: FindLightingProperty1519a90 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1519a90.h"

// Returns the first lighting shader property below the node, or null.
BSShaderProperty* FindLightingProperty1519a90(NiNode* a_node)
{
    BSShaderProperty*   result = nullptr;
    const std::uint16_t count = a_node->childrenSize;
    if (count == 0)
    {
        return nullptr;
    }

    for (std::uint32_t i = 0; i < count; ++i)
    {
        if (result)
        {
            return result;
        }
        NiAVObject* child = GetChildAt(a_node, i);
        if (child)
        {
            if (child->AsNode())
            {
                result = FindLightingProperty1519a90(static_cast<NiNode*>(child));
            }
            else if (child->AsGeometry())
            {
                BSShaderProperty* property = static_cast<BSGeometry*>(child)->shaderProperty;
                if (property && property->GetRTTI() == &BSLightingShaderProperty::rtti)
                {
                    return property;
                }
            }
        }
    }
    return result;
}
