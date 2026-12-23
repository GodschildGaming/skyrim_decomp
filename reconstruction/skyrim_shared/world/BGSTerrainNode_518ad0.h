// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: BGSTerrainNode::GetChunkForPoint and handle predicates from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:6
// BGSTerrainNode, BGSTerrainChunk, GetChunkForPoint, GetPointIsInNode, GetStateBit, GetChild, ChunkHandle, MapChunkHandle, pChildren, uiNodeState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:437 resembles GetStateBit and GetChild (not opened; adapted accessors came from the cited GetChunkForPoint file).
#pragma once
#include <cstdint>
class BGSTerrainChunk;
#include "gamebryo/nimain/NiAVObject_ee05a0.h"
namespace BSResource
{
template <class T>
struct TerrainEntry
{
    unsigned char unk00[12];
    // volatile: resource loading state is updated by asynchronous resource tasks.
    volatile unsigned flags;
    unsigned char unk10[0x18];
    T* data;
};
template <class T>
struct TerrainHandle
{
    TerrainEntry<T>* entry;
    bool IsLoaded() const
    {
        if (!entry) { return false; }
        unsigned state = entry->flags & 0x70000000;
        return state == 0x30000000 || state == 0x40000000;
    }
    T* Get() const { return entry->data; }
};
}
class BGSTerrainNode
{
public:
    bool GetPointIsInNode(const NiPoint3& point);
    BGSTerrainChunk* GetChunkForPoint(const NiPoint3& point, bool mapChunk);
    bool GetStateBit(unsigned bit) const { return ((uiNodeState >> bit) & 1) != 0; }
    BGSTerrainNode* GetChild(unsigned index) const { return pChildren ? &pChildren[index] : nullptr; }
    void* manager;
    BSResource::TerrainHandle<BGSTerrainChunk> ChunkHandle;
    void* blockHandle;
    void* treeHandle;
    BSResource::TerrainHandle<BGSTerrainChunk> MapChunkHandle;
    void* mapBlockHandle;
    BGSTerrainNode* pChildren;
    BGSTerrainNode* parent;
    unsigned uiNodeState;
    unsigned nodeNumber;
    short baseCellX;
    short baseCellY;
    float fade;
};
