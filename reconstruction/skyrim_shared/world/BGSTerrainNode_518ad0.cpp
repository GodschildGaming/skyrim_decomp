// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: BGSTerrainNode::GetChunkForPoint and handle predicates from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:6
// BGSTerrainNode, BGSTerrainChunk, GetChunkForPoint, GetPointIsInNode, GetStateBit, GetChild, ChunkHandle, MapChunkHandle, pChildren, uiNodeState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x518ad0 BGSTerrainNode::GetChunkForPoint
#include "BGSTerrainNode_518ad0.h"

// Finds a loaded terrain chunk covering the point, descending into children as needed.
BGSTerrainChunk* BGSTerrainNode::GetChunkForPoint(const NiPoint3& point, bool mapChunk)
{
    if (GetPointIsInNode(point))
    {
        if (!GetStateBit(3) && ChunkHandle.IsLoaded())
        {
            return ChunkHandle.Get();
        }
        if (mapChunk && MapChunkHandle.IsLoaded())
        {
            return MapChunkHandle.Get();
        }
        if (pChildren)
        {
            for (int i = 0; i < 4; ++i)
            {
                BGSTerrainChunk* chunk = GetChild(i)->GetChunkForPoint(point, mapChunk);
                if (chunk)
                {
                    return chunk;
                }
            }
        }
    }
    return nullptr;
}
