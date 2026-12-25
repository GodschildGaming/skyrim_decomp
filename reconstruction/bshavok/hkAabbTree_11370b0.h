// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; through hkVector4.h, CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb, hkAabbTreeData::hkAabbTreeAabb16: EXE_RTTI; class names as the image's type descriptors give them
// hkAabbTree::Node, NodeManager, m_max, m_min, m_volume, m_rootNode, m_rootIdx, m_numLeaves, m_nodeManager, m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveLeaf, UnlinkLeaf, Release, kLeafFlag, kNoNode, value, children, parentAndFlag, next, a_leaf, a_freedNode, a_node, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkVector4.h"

namespace hkAabbTreeData
{
    // A box with full coordinates.
    struct hkAabbTreeAabb
    {
        hkVector4 m_min;  // 00
        hkVector4 m_max;  // 10
    };

    // A box with its coordinates rounded to 16 bits.
    struct hkAabbTreeAabb16
    {
        std::uint16_t m_max[3];  // 00
        std::uint16_t m_min[3];  // 06
    };
}

// A binary tree of boxes. Aabb is the box each node keeps, Index the integer its nodes are numbered with.
template <class Aabb, class Index>
class hkAabbTree
{
public:
    // The top bit of the parent number marks a leaf; the remaining bits all set stand for no node.
    static constexpr Index kLeafFlag = static_cast<Index>(static_cast<Index>(1) << (sizeof(Index) * 8 - 1));
    static constexpr Index kNoNode = static_cast<Index>(kLeafFlag - 1);

    struct Node
    {
        Aabb m_volume;  // 00
        union
        {
            std::uint64_t value;        // 10 or 20; of a leaf: what it was added with
            Index         children[2];  // 10 or 20; of any other node
        };
        Index parentAndFlag;  // 18 or 28
        Index next;           // the node that follows this one's subtree
    };

    // Owns the nodes and hands out the numbers of unused ones.
    class NodeManager
    {
    public:
        void Release(Index a_node);  // callees at 0x1135940, 0x1135950, 0x1135960 and 0x1135970

        hkArray<Node>  m_nodes;     // 00
        hkArray<Index> m_freeList;  // 10
    };

    virtual ~hkAabbTree();

    // Takes a leaf out of the tree and frees its node.
    void RemoveLeaf(Index a_leaf);

    // Joins the leaf's sibling to its grandparent; reports the parent, which is no longer needed.
    void UnlinkLeaf(Index a_leaf, Index* a_freedNode);  // callees at 0x1137390, 0x1137660, 0x1137920 and 0x1137b60

    std::uint64_t unk08;          // 08
    Node*         m_rootNode;     // 10
    Index         m_rootIdx;      // 18
    std::int32_t  m_numLeaves;    // 1C
    NodeManager   m_nodeManager;  // 20
};

template <class Aabb, class Index>
void hkAabbTree<Aabb, Index>::RemoveLeaf(Index a_leaf)
{
    if (!(m_rootNode->parentAndFlag & kLeafFlag)) {
        Index freedNode;
        UnlinkLeaf(a_leaf, &freedNode);
        m_nodeManager.Release(freedNode);
    } else {
        // The leaf was the whole tree.
        m_rootNode = nullptr;
        m_rootIdx = kNoNode;
    }
    m_nodeManager.Release(a_leaf);
    --m_numLeaves;
}

static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Node) == 0x20, "node size with 16-bit boxes");
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Node) == 0x30, "node size with full boxes");
