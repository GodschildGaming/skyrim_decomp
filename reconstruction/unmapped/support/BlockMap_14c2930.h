// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockMap_14c2930::ClearNode, BlockMap_14c2930, Node_14c2930: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// keys, children, keyCount, unk6C, unk08, units, root, spare, a_link, a_functor, a_release, node, child, key, left: GUESS(low); empties a subtree of a tree of fixed-size blocks
#pragma once

#include <cstdint>

#include "bsscript/EventCallbackAdapter_9f06a0.h"
#include "unmapped/support/BSTBTreePolicy_61ae10.h"

// One block: up to six keys with a child on both sides of each.
struct Node_14c2930
{
    Part383b70      keys[6];       // 00
    Node_14c2930*    children[7];   // 30
    std::uint32_t  keyCount;      // 68
    std::uint32_t  unk6C;         // 6C
};
static_assert(sizeof(Node_14c2930) == 0x70, "Node_14c2930 size");

// The tree; its blocks come from a scrap heap.
struct BlockMap_14c2930 : BSTObjectArenaScrapAlloc
{
    void ClearNode(Node_14c2930*& a_link, void* a_functor, bool a_release);

    std::uint32_t unk08;  // 08
    std::uint32_t units;  // 0C
    Node_14c2930*   root;   // 10
    Node_14c2930*   spare;  // 18
};
