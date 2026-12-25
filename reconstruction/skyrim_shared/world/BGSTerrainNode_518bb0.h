// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:111
// BGSTerrainNode, BGSTerrainManager, BGSDistantTreeBlock, GetPointIsInNode, GetTreeBlockForPoint, GetLevel, GetChild, pManager, TreeHandle, pChildren, uiNodeState, iTreeLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsLoaded, Get, Entry, pEntry, uiFlags, pData: GUESS(low) STANDIN; named as in the cited sibling, on a class with a stand-in name
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in gamebryo/nimain/NiPoint3_f23b90.h
// TreeBlockHandle518bb0, unkNN: GUESS(low) STANDIN; NN is the offset
// kStateMask, kStateLoaded, kStateReady, kChildCount, a_point, a_index: GUESS(low) STANDIN
// Adapted bodies: GetLevel, GetChild are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:174
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class BGSDistantTreeBlock;

class BGSTerrainManager
{
public:
    std::uint8_t  unk00[0x2C];  // 00
    std::uint32_t iTreeLevel;   // 2C
};
static_assert(offsetof(BGSTerrainManager, iTreeLevel) == 0x2C, "BGSTerrainManager tree level offset");

// A counted reference to the resource entry of a tree block.
class TreeBlockHandle518bb0
{
public:
    struct Entry
    {
        static constexpr std::uint32_t kStateMask = 0x70000000;
        static constexpr std::uint32_t kStateLoaded = 0x30000000;
        static constexpr std::uint32_t kStateReady = 0x40000000;

        bool IsLoaded() const
        {
            const std::uint32_t state = uiFlags & kStateMask;
            return state == kStateLoaded || state == kStateReady;
        }

        std::uint8_t           unk00[0x0C];  // 00
        // volatile: the loading threads change the state while others read it
        volatile std::uint32_t uiFlags;      // 0C
        std::uint8_t           unk10[0x18];  // 10
        BGSDistantTreeBlock*   pData;        // 28
    };

    bool IsLoaded() const { return pEntry && pEntry->IsLoaded(); }
    BGSDistantTreeBlock* Get() const { return pEntry->pData; }

    Entry* pEntry;  // 00
};

// A square of the distant land; each node may be split into four children of half its size.
class BGSTerrainNode
{
public:
    static constexpr int kChildCount = 4;

    bool GetPointIsInNode(const NiPoint3& a_point);  // callee at 0x518a30
    BGSDistantTreeBlock* GetTreeBlockForPoint(const NiPoint3& a_point);

    // The side of the node, in cells.
    std::uint32_t GetLevel() const { return ((uiNodeState >> 23) & 0xFF) << 2; }

    BGSTerrainNode* GetChild(std::uint32_t a_index) const { return pChildren ? &pChildren[a_index] : nullptr; }

    BGSTerrainManager*    pManager;     // 00
    std::uint8_t          unk08[0x10];  // 08
    TreeBlockHandle518bb0 TreeHandle;   // 18
    std::uint8_t          unk20[0x10];  // 20
    BGSTerrainNode*       pChildren;    // 30
    std::uint8_t          unk38[0x08];  // 38
    std::uint32_t         uiNodeState;  // 40
    std::uint8_t          unk44[0x0C];  // 44
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");
