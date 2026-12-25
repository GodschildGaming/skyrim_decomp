// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation through the included header; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_3_o2.cpp:314
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_5_o2.cpp:234
// 0xf3f2d0 NiOBBNode::FindIntersections
// CI hash: 0xf3f2d0 ?FindIntersections@NiOBBNode@@UEAAHAEBVNiPoint3@@0PEAX1PEAVNiAVObject@@H@Z
// 0xf41210 NiOBBLeaf::TestCollision
// CI hash: 0xf41210 ?TestCollision@NiOBBLeaf@@UEAA_NPEAVNiOBBNode@@PEAVNiAVObject@@1IIHH@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiOBBNode_f3f2d0.h"

// Looks for hits of a ray below this node, the left child first; the first child with a hit gives the result.
int NiOBBNode::FindIntersections(const NiPoint3& a_origin, const NiPoint3& a_direction, void* a_pick, void* a_results,
    NiAVObject* a_object, std::int32_t a_stamp)
{
    UpdateBox(a_object, a_stamp);
    if (!m_box.TestIntersection(a_origin, a_direction))
    {
        return 0;
    }

    if (m_pLeft)
    {
        int result = m_pLeft->FindIntersections(a_origin, a_direction, a_pick, a_results, a_object, a_stamp);
        if (result >= 1)
        {
            return result;
        }
    }

    if (m_pRight)
    {
        int result = m_pRight->FindIntersections(a_origin, a_direction, a_pick, a_results, a_object, a_stamp);
        if (result >= 1)
        {
            return result;
        }
    }

    return 0;
}

// Tests this leaf against another tree: boxes that overlap count as a collision at a leaf or when the depth of the
// other tree is used up, otherwise its children are tested.
bool NiOBBLeaf::TestCollision(NiOBBNode* a_other, NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0,
    std::uint32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1)
{
    UpdateBox(a_object0, a_stamp0);
    a_other->UpdateBox(a_object1, a_stamp1);
    if (!m_box.TestIntersection(a_other->m_box))
    {
        return false;
    }

    if (a_other->IsLeaf() || a_depth1 == 0 || !a_other->HasChildren())
    {
        return true;
    }

    return TestChild(a_other->m_pLeft, a_object0, a_object1, a_depth0, a_depth1 - 1, a_stamp0, a_stamp1) ||
           TestChild(a_other->m_pRight, a_object0, a_object1, a_depth0, a_depth1 - 1, a_stamp0, a_stamp1);
}
