// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:111
// 0x518bb0 BGSTerrainNode::GetTreeBlockForPoint
// CI hash: 0x518bb0 ?GetTreeBlockForPoint@BGSTerrainNode@@QEAAPEAVBGSDistantTreeBlock@@AEBVNiPoint3@@@Z
// Adapted bodies: GetTreeBlockForPoint and its inline helpers follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSTerrainNode_518bb0.h"
// Finds the loaded tree block that covers a point: that of this node at the tree level, or one of its children's above it.
BGSDistantTreeBlock* BGSTerrainNode::GetTreeBlockForPoint(const NiPoint3& a_point)
{
    if (GetPointIsInNode(a_point))
    {
        if (GetLevel() == pManager->iTreeLevel && TreeHandle.IsLoaded())
        {
            return TreeHandle.Get();
        }
        if (GetLevel() > pManager->iTreeLevel && pChildren)
        {
            BGSDistantTreeBlock* block = nullptr;
            for (int i = 0; i < kChildCount; ++i)
            {
                block = GetChild(i)->GetTreeBlockForPoint(a_point);
                if (block)
                {
                    break;
                }
            }
            return block;
        }
    }
    return nullptr;
}
