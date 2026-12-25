// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f2.cpp:7
// 0x275340 TESObjectLIGH::GetLightDistance
// CI hash: 0x275340 ?GetLightDistance@TESObjectLIGH@@SA_NPEAVNiAVObject@@AEBVNiPoint3@@AEAM@Z
// Adapted bodies: GetLightDistance follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectLIGH_275340.h"
#include <cmath>

namespace
{
// Distance of a point from the surface of a bounding sphere, negative inside it.
inline float GetBoundDistance(const NiPoint3& a_point, const NiBound& a_bound)
{
    const float dx = a_point.x - a_bound.m_kCenter.x;
    const float dy = a_point.y - a_bound.m_kCenter.y;
    const float dz = a_point.z - a_bound.m_kCenter.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz) - a_bound.m_fRadius;
}
}

// Walks a node's children from the last to the first, skipping nodes that are farther away than the best shape so far.
bool TESObjectLIGH::GetLightDistance(NiAVObject* a_object, const NiPoint3& a_point, float& a_distance)
{
    bool found = false;
    if (!a_object)
    {
        return false;
    }
    NiNode* node = a_object->IsNode();
    if (node)
    {
        const float distance = GetBoundDistance(a_point, node->m_kWorldBound);
        if (!(distance > a_distance))
        {
            std::uint32_t index = node->m_kChildren.GetSize();
            while (index)
            {
                --index;
                NiAVObject* child = node->m_kChildren.GetAt(index);
                found |= GetLightDistance(child, a_point, a_distance);
            }
        }
    }
    else
    {
        BSGeometry* geometry = a_object->IsGeometry();
        if (geometry)
        {
            const float distance = GetBoundDistance(a_point, geometry->m_kWorldBound);
            if (distance < a_distance)
            {
                a_distance = distance;
                found = true;
            }
        }
    }
    return found;
}
