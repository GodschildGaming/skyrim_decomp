// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockMap_1498fc0::ClearNode, BlockMap_1498fc0, Node_1498fc0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// keys, children, keyCount, unk6C, unk08, units, root, spare, a_link, a_functor, a_release, node, child, key, left: GUESS(low); empties a subtree of a tree of fixed-size blocks
#pragma once

#include <cstdint>

#include "bsscript/Actor_a01990.h"
#include "unmapped/support/BSTBTreePolicy_61ae10.h"

// One block: up to six keys with a child on both sides of each.
struct Node_1498fc0
{
    BSFixedString      keys[6];       // 00
    Node_1498fc0*    children[7];   // 30
    std::uint32_t  keyCount;      // 68
    std::uint32_t  unk6C;         // 6C
};
static_assert(sizeof(Node_1498fc0) == 0x70, "Node_1498fc0 size");

// The tree; its blocks come from a scrap heap.
struct BlockMap_1498fc0 : BSTObjectArenaScrapAlloc
{
    void ClearNode(Node_1498fc0*& a_link, void* a_functor, bool a_release);

    std::uint32_t unk08;  // 08
    std::uint32_t units;  // 0C
    Node_1498fc0*   root;   // 10
    Node_1498fc0*   spare;  // 18
};
